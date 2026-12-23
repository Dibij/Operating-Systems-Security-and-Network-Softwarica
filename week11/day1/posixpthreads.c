#include <stdio.h>
#include <pthread.h>

void* do_addition(void* arg) {

	int* nums = (int*)arg;
	int result = nums[0] + nums[1];
	printf("[THREAD 1] Addition: %d + %d = %d\n",nums[0],nums[1],result);
	return NULL;
}
void* do_subtraction(void* arg){

	int* nums = (int*)arg;
	int result = nums[0] - nums[1];
	printf("[THREAD 2] Subtraction: %d - %d = %d\n",nums[0],nums[1],result);
	return NULL;
}

int main(){

	pthread_t id1, id2;
	int add_args[2] = {12,8};
	int sub_args[2] = {25,5};
	pthread_create(&id1, NULL, do_addition, add_args);
	pthread_create(&id2, NULL, do_subtraction, sub_args);

	pthread_join(id1, NULL);
	pthread_join(id2, NULL);
	printf("[MAIN] Both unique tasks are finished! \n");
return 0; 
}
