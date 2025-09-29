function square(n){
    return n*n;
}
function cube(n){
    return n*n*n;
}
function sumofSomething( a, b, fn){
    let something1 = fn(a);
    let something2 = fn(b);
    return something1 + something2;
}
let ans = sumofSomething(2 ,3, square);
console.log(ans);
let ans2 = sumofSomething(2,3,cube);
console.log(ans2);