// Պաշտպանում է header-ը նույն translation unit-ում մի քանի անգամ ներառվելուց։
#pragma once

// std::size_t տիպի համար։
#include <cstddef>

// std::initializer_list-ի համար, որպեսզի հնարավոր լինի գրել IntVector{1, 2, 3}։
#include <initializer_list>

// Դինամիկ զանգված, որը պահում է միայն int տիպի տարրեր։
class IntVector {
private:
    // Ցույց է տալիս heap-ում հատկացված զանգվածի առաջին տարրին։
    // Դատարկ IntVector-ի դեպքում հավասար է nullptr-ի։
    int* m_data;

    // Պահվող իրական տարրերի քանակը։
    std::size_t m_size;

    // Հատկացված հիշողության մեջ տեղավորվող տարրերի առավելագույն քանակը։
    // Միշտ պետք է պահպանվի m_size <= m_capacity պայմանը։
    std::size_t m_capacity;

public:
    // Ստեղծում է դատարկ IntVector՝ առանց հիշողություն հատկացնելու։
    IntVector();

    // Ստեղծում է n հատ տարր, որոնցից յուրաքանչյուրը սկզբնարժեքավորվում է 0-ով։
    explicit IntVector(std::size_t n);

    // Ստեղծում է n հատ տարր, որոնցից յուրաքանչյուրը հավասար է value-ին։
    IntVector(std::size_t n, int value);

    // Թույլ է տալիս ստեղծել IntVector այս ձևով՝ IntVector vector{1, 2, 3};
    IntVector(std::initializer_list<int> init);

    // Copy constructor. Ստեղծում է other-ի անկախ, խորը պատճենը։
    IntVector(const IntVector& other);

    // Copy assignment. Ազատում է հին ռեսուրսը և կատարում խորը պատճենում։
    IntVector& operator=(const IntVector& other);

    // Move constructor. Վերցնում է other-ի ռեսուրսը՝ առանց տարրերը պատճենելու։
    IntVector(IntVector&& other) noexcept;

    // Move assignment. Ազատում է հին ռեսուրսը և վերցնում other-ի ռեսուրսը։
    IntVector& operator=(IntVector&& other) noexcept;

    // Ազատում է new[]-ով հատկացված հիշողությունը։
    ~IntVector();
};
