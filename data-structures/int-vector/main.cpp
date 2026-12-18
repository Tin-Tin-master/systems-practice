#include <iostream>
#include <algorithm>
#include "vector.hpp"

// Default constructor.
// Դատարկ վեկտորը հիշողություն չի հատկացնում, այդ պատճառով pointer-ը nullptr է,
// իսկ size-ը և capacity-ն՝ 0։
IntVector::IntVector()
    : m_data(nullptr),
      m_size(0),
      m_capacity(0)
{
}

// Size constructor.
// Եթե n > 0 է, new int[n]{} արտահայտությունը ստեղծում է n տարր և բոլորին տալիս 0 արժեք։
// Եթե n == 0 է, հիշողություն չենք հատկացնում և պահում ենք nullptr։
IntVector::IntVector(std::size_t n)
    : m_data(n > 0 ? new int[n]{} : nullptr),
      m_size(n),
      m_capacity(n)
{
}

// Fill constructor.
// Հատկացնում է n տարրի համար հիշողություն, իսկ հետո բոլոր տարրերին տալիս value արժեքը։
IntVector::IntVector(std::size_t n, int value)
    : m_data(n > 0 ? new int[n] : nullptr),
      m_size(n),
      m_capacity(n)
{
    if (m_data != nullptr) {
        // m_data-ից սկսած m_size հատ տարր լցնում ենք value-ով։
        std::fill_n(m_data, m_size, value);
    }
}

// Initializer-list constructor.
// Օրինակ՝ IntVector vector{10, 20, 30};
IntVector::IntVector(std::initializer_list<int> init)
    : m_data(init.size() > 0 ? new int[init.size()] : nullptr),
      m_size(init.size()),
      m_capacity(init.size())
{
    if (m_data != nullptr) {
        // initializer_list-ի բոլոր արժեքները պատճենում ենք մեր դինամիկ զանգվածի մեջ։
        std::copy(init.begin(), init.end(), m_data);
    }
}

// Copy constructor.
// Ստեղծում է նոր հիշողության տարածք, որպեսզի երկու օբյեկտները նույն pointer-ը չկիսեն։
IntVector::IntVector(const IntVector& other)
    : m_data(other.m_capacity > 0 ? new int[other.m_capacity] : nullptr),
      m_size(other.m_size),
      m_capacity(other.m_capacity)
{
    if (m_size > 0) {
        // Պատճենում ենք միայն իրական տարրերը, ոչ թե capacity-ի ամբողջ ազատ մասը։
        std::copy_n(other.m_data, m_size, m_data);
    }
}

// Copy assignment operator.
// Արդեն գոյություն ունեցող օբյեկտը դարձնում է other-ի անկախ, խորը պատճենը։
IntVector& IntVector::operator=(const IntVector& other)
{
    // Պաշտպանություն self-assignment-ից, օրինակ՝ vector = vector;։
    if (this == &other) {
        return *this;
    }

    // Սկզբում հատկացնում ենք նոր հիշողությունը։ Եթե new-ը exception գցի,
    // ընթացիկ օբյեկտի հին տվյալները դեռ անվնաս կմնան։
    int* newData = other.m_capacity > 0 ? new int[other.m_capacity] : nullptr;

    if (other.m_size > 0) {
        // other-ի իրական տարրերը պատճենում ենք նոր հիշողության մեջ։
        std::copy_n(other.m_data, other.m_size, newData);
    }

    // Նոր հիշողությունը հաջողությամբ ստեղծելուց հետո ազատում ենք հին զանգվածը։
    delete[] m_data;

    // Օբյեկտին կապում ենք նոր պատճենված տվյալները։
    m_data = newData;
    m_size = other.m_size;
    m_capacity = other.m_capacity;

    // Վերադարձնում ենք ընթացիկ օբյեկտը, որպեսզի հնարավոր լինի a = b = c; գրել։
    return *this;
}

// Move constructor.
// Նոր հիշողություն չի հատկացնում և տարրեր չի պատճենում․ ուղղակի վերցնում է
// ժամանակավոր կամ այլևս չօգտագործվող other օբյեկտի ռեսուրսը։
IntVector::IntVector(IntVector&& other) noexcept
    : m_data(other.m_data),
      m_size(other.m_size),
      m_capacity(other.m_capacity)
{
    // other-ը թողնում ենք վավեր, բայց դատարկ վիճակում։ Սա նաև կանխում է,
    // որ երկու destructor նույն հիշողությունը փորձեն ազատել։
    other.m_data = nullptr;
    other.m_size = 0;
    other.m_capacity = 0;
}

// Move assignment operator.
// Ազատում է ընթացիկ ռեսուրսը և վերցնում other-ի ռեսուրսը՝ առանց պատճենման։
IntVector& IntVector::operator=(IntVector&& other) noexcept
{
    // Պաշտպանություն move self-assignment-ից։
    if (this == &other) {
        return *this;
    }

    // Այլևս պետք չեկող ընթացիկ զանգվածը ազատում ենք։
    delete[] m_data;

    // Գողանում ենք other-ի pointer-ը, size-ը և capacity-ն։
    m_data = other.m_data;
    m_size = other.m_size;
    m_capacity = other.m_capacity;

    // other-ը դարձնում ենք դատարկ, բայց վավեր օբյեկտ։
    other.m_data = nullptr;
    other.m_size = 0;
    other.m_capacity = 0;

    return *this;
}

// Destructor.
// Ազատում է new[]-ով ստեղծված զանգվածը։ delete[] nullptr-ը նույնպես անվտանգ է։
IntVector::~IntVector()
{
    delete[] m_data;
}
