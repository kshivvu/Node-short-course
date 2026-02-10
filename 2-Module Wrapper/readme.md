# 📦 Module Wrapper in Node.js

Before executing any module, **Node.js automatically wraps the module code inside a function**.  
This is known as the **Module Wrapper**.

The wrapper looks something like this 👇

```js
(function (exports, require, module, __filename, __dirname) {
  // Your module code lives here
});
```


### By doing this, Node.js achieves a few things 👇

### 👉 It keeps top-level variables (defined with var, let, const) scoped to the module rather then global object.

### 👉 It helps to provide some global-looking variables that are

### actually specific to the module.

# Arguments

### exports: Allows us to export data from one file to other(s).

### require: Allows us to import data from one file to another.

### module: A reference to the current module.

### \_\_dirname: Directory name of the current module.

### \_\_filename: The filename of the current module.


---
# Now check index.js 😊
