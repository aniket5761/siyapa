function Task(){
    console.log("Hi there");
}

//settimeout which is async funtion
setTimeout(Task , 10);

/*Another syntax for the async fn */
setTimeout(function something(){
        console.log("im asyncfuntion");
},10000)


/* nested sync funtion
 setTimeout(funtion hello(){
 console.log("Hello ");
     setTimeout(function hello2(){
      console.log("Hello2");
     },500);
 },1000)  */
console.log("After SetTimeOut");


for(let i=0; i<5; i++){
    console.log("Hello");
}

