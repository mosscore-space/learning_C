// so the basics are you start by including the type of directory you want first. then you like do stuff as 


#include <stdio.h> // preprocessor directive


int main() {  // entry point
	
	printf("hello world\n");
	return 0; // exit

}

/*
so the the language is block structured im told
 */

// the include is a preprocessor directive that incorporate the stdio.h file into our program. the directives should be place at the beggining
// the stfio.h file contains the printf() function. by doing so we get the capbility to display text on the screen of the program.
// many c programs does not by default have access to input and output functions or others from the stdio.h library.
// and that is why we need to include it





// the brackets and scope
//
// we have mentioned previously that c is block structured
// we can use {} for different blocks

// # include <stdio.h> we have already did this so this is commented

int main() {
	{
		printf("first block\n");
	}

	{
		printf("second block\n");
	}

	return 0;
}

// so return 0 is commonly used in main because non 0 means an error.
// any ways as you can see we are using the 2 {} to run 2 different codes in main.
