let tiv1 = prompt("Enter the first integer: ");
tiv1 = parseInt(tiv1);
console.log("The first integer is: " + tiv1);

let gorcoxutyun = prompt("Enter the gorcoxutyun: ");

console.log("The gorcoxutyun is: " + gorcoxutyun);

if (gorcoxutyun === "add") {
    let tiv2 = prompt("Enter the second integer: ");
    tiv2 = parseInt(tiv2);
    console.log("The second integer is: " + tiv2);
    let result = tiv1 + tiv2;
    console.log("The result of addition is: " + result);
} else if (gorcoxutyun === "subtract") {
    let tiv2 = prompt("Enter the second integer: ");
    tiv2 = parseInt(tiv2);
    console.log("The second integer is: " + tiv2);
    let result = tiv1 - tiv2;
    console.log("The result of subtraction is: " + result);
}
