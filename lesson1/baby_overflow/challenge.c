#include <stdio.h>

struct data {
	char user[8];
	int admin;
};

int main(void) {
	struct data my_data;
	my_data.admin = 0;

	printf("Name: ");
	gets(my_data.user);

	printf("Hello %s\n", my_data.user);

	if (my_data.admin == 0x67) {            // Think of what 0x67 is in ascii	
		printf("FLAG{data_can_spill}\n");
	} else {
		printf("You are not admin\n");
	}

	return 0;
}
