const sum = (a, b) => a + b;
const mult = (a, b) => a * b;
const div = (a, b) => a / b;
const sub = (a, b) => a - b;
const g = 9.81;
const PI = 3.14;

let obj = {
    sum: sum,
    mult: mult,
    div: div,
    sub: sub,
    g: g,
    PI: PI
}

module.exports = obj;