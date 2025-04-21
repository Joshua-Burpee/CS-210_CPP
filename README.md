# CS-210_CPP

# Summarize the project and what problem it was solving.

Module 5, Project 2 is a program that allows users to see how their monetary investments (savings) grow over time due to accumulated interests and deposits. The program receives the inputs: initial investment, monthly deposit amount, annual interest rate, and number of investment years, from the user and outputs the account balance and interest at the end of each year. The accumulated interest and deposits are also output.

# What did you do particularly well?

For this project, I believe I handled the implementation and use of classes relatively well. One class, MyCalculations, was used exclusively for handling calculations and the class, MyValues, was used exclusively for handling setting/getting relevant data. This resulted in a relatively straightforward implementation in Main(). 

# Where could you enhance your code? How would these improvements make your code more efficient, secure, and so on?

Some functions could have been combined to free up memory and reduce the number of function calls in Main(). Aesthetically, the output of the data to the user could have had better alignment. 

# Which pieces of the code did you find most challenging to write, and how did you overcome this? What tools or resources are you adding to your support network?

The "Press any key to continue" functional requirement by Aigead banking was something I did not know how to code in C++. I used Stack Exchange to find a solution that did not require the user to press Enter, nor echoed the input of any key. The solution required the use of several libraries depending on the operating system, so I did not use this solution. Instead, I opted to use a different method that required the user to input 1 to process reports or 2 to quit the program. This allowed the user to quit execution of the program if they entered incorrect data.

# What skills from this project will be particularly transferable to other projects or course work?

There are several skills from this project that should be applied to other projects. One skill is the organization that is provided by proper class implementation. This enables Main() to be relatively sparse and keeps code compact. Also, if future changes are required, then it will be much easier to do within each class instead of sifting through Main() if all code was implemented there. Some other skills are proper naming of variables/functions for better readability as well as succinct commenting that assists in describing the function/reasoning of various code blocks. 

# How did you make this program maintainable, readable, and adaptable?

The implementation of classes enables the code to be adaptable, as less time will be needed to make changes within each class as opposed to the time spent sifting through and changing code if it were all within Main(). Classes/functions also enable better readability of Main() (assuming classes/functions use comprehensible names), as Main() is made more compact and easier to follow execution. Comments also allow for the program to be more readable and adaptable, as they are essentially the only descriptions made by the original author for the purpose/function of variables/functions/classes/etc. This enables code to be more easily dissected in the future when necessary. 
