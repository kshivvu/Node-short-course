// CommonJS, every file is module (by default)
// Modules - Encapsulated Code (only share minimum)

// Now that we've learned about "module wrapper" that's why we know
// that every file is a module (by default).




const greet=require('./greetings') //this will allow to use greet function from index.js here


//now lets use the greet function


greet();
//  output: Goodbye World!


//now lets bring here the cool names from the names.js and use them
const {name1,name2,name3}=require("./names")
console.log(name1 ,name2 , name3 ,"are best friends!")


//output: Goodbye World!
// shivam Doland Trump Virat Kohli Sharma are best friends!



