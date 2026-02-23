// // This file contain the topic of array DSA  
// #include<iostream>
// #include<climits> // for INT_MAX
// using namespace std;

// // void changeArr(int arr[], int size){
// //     for (int  i = 0; i < size; i++)
// //     {
// //         arr[i] = arr[i] * 2;
// //         cout<<"changeArr function array "<<endl;
// //         cout<<arr[i]<<" ";
// //     }
    
// // }


// // int linearSearch(int arr[], int size){
// //     int target;
// //     cout<<"Enter the target element: ";
// //     cin>>target;

// //     for(int i=0; i<size; i++){
// //         if(arr[i] == target){
// //             return i; // return the index of the target element
// //         }
// //     }
// //     return -1; // return -1 if the target element is not found
// // }
// int reverseArray(int arr[], int size){
//     int start = 0;
//     int end = size - 1;

//     while(start <= end){
//         swap(arr[start], arr[end]);
//         start++;
//         end--;
//     }
// }
// int main(){
//         int arr[] = {1,2,3,5,9};
//         int size = 5;
//         reverseArray(arr, size);
//         for(int i=0; i<size; i++){
//             cout<<arr[i]<<" ";
//         }
    //  int arr[] = {1,2,3,5,8};
    //  int size = 5;
    //  int index = linearSearch(arr, size);
    //  if(index != -1){
    //      cout<<"Element found at index: "<<index<<endl;
    //  }
    //  else{
    //      cout<<"Element not found in the array"<<endl;
    //  }

    //  int arr[] = {1,2,3,4,5};
    //  int size = 5;
    //  changeArr(arr, size);
    //  for (int  i = 0; i < size; i++)
    //  {
    //      cout<<"main function array "<<endl;
    //      cout<<arr[i]<<" ";
    //     }
    //     cout<<endl;
     
    // int size = 5;
    // int marks[size]; // size of array is 50 but only 5 values are assigned because we have initialized the array with 5 values, the rest of the values will be 0 by default

    // // double price[] = {1,2, 3}; // size of array is 3

    // // cout<<"size of marks array is "<<sizeof(marks)<<endl; // size of array in bytes"
    // for(int i=0; i<size; i++){
    //     cout<<"Enter value at index "<<i<<": ";
    //     cin>>marks[i];
    // }
    // for(int &val : marks){
    //     cout<< val << " ";
    // }


    // // find the smallest element in an array 
    // int nums[] = {5, -3, 8, 1, 9};
    // int size = 5;
    // int smallest = INT_MAX; // assume the first element is the smallest
    // int largest = INT_MIN; // assume the first element is the largest

    // int smallestIndex = 0;
    // int largestIndex = 0;
    // for(int i=1; i<size; i++){

    //     // smallest = min(smallest, nums[i]);
    //     // largest = max(largest, nums[i]);
         
    //     if(nums[i] < smallest){
    //         smallest = nums[i]; // update smallest if a smaller element is found
    //         smallestIndex = i;
    //     }
    //     if(nums[i] > largest){
    //         largest = nums[i]; // update largest if a larger element is found
    //         largestIndex = i;
    //     }
    // }
    
    // cout<<"Smallest element is: "<<smallest<<" at index "<<smallestIndex<<endl;
    // cout<<"Largest element is: "<<largest<<" at index "<<largestIndex<<endl;
//     return 0;
// }

// practice Question:
// WAF to calculate the sum and product of all elements in an array 

// #include<iostream>
// using namespace std;
// void sumAndProduct(int arr[], int size ){
//     int sum = 0;
//     int product = 1;

//     for(int i=0; i<size; i++){
//         sum += arr[i]; // add each element to the sum
//         product *= arr[i]; // multiply each element to the product
//     }
//     cout<<"Sum of all elements in the array is: "<<sum<<endl;
//     cout<<"Product of all elements in the array is: "<<product<<endl;
// }
// int main(){
//     int arr[] = {1,2,3,4,5};
//     int size = 5;
//     sumAndProduct(arr, size);
//     return 0;
// }

// // Write a program to swap max and min element in a array

// #include<iostream>
// #include<climits>
// #include<algorithm>
// using namespace std;
// void swaparr(int arr[], int size){
//     int smallest = INT_MAX; // assume the first element is the smallest
//     int largest = INT_MIN; // assume the first element is the largest

//     int smallestIndex = 0;
//     int largestIndex = 0;
//     for(int i=0; i<size; i++){

//         if(arr[i] < smallest){
//             smallest = arr[i]; // update smallest if a smaller element is found
//             smallestIndex = i;
//         }
//         if(arr[i] > largest){
//             largest = arr[i]; // update largest if a larger element is found
//             largestIndex = i;
//         }
//     }
    
//     swap(arr[smallestIndex], arr[largestIndex]); // swap the smallest and largest elements in the array
// }
// int main(){
//     int arr[] = {5, -3, 8, 1, 9};
//     int size = 5;
//     swaparr(arr, size); // call the function to swap the smallest and largest elements in the array
//     for(int i=0; i<size; i++){
//         cout<<arr[i]<<" ";
//     }
//     return 0;
// }

// write a program to print all the unique elements in the array

// #include<iostream>
// using namespace std;

// int main(){
//     int arr[] = {1,2,3,4,6,6,7,8,9,10};
//     int size = 10;

//     for(int i=0; i<size; i++){
//         bool isUnique = true;
//         for(int j=0; j<i; j++){
//             if(arr[i] == arr[j]){
//                 isUnique = false;
//                 break;
//             }
//         }
//         if(isUnique){
//             cout<<arr[i]<<" ";
//         }
//     }
//     return 0;
// }

// // write a program to print the intersection of two arrays 

// #include<iostream>
// using namespace std;

// int main(){
//     int arr1[]  = {1,2,3};
//     int arr2[] = {4,5,3};
//     int size = 3;
//     for (int  i = 0; i < size; i++)
//     {
//         for(int j=0; j<size; j++){
//             if(arr1[i] == arr2[j]){
//                 cout<<arr1[i]<<" ";
//             }
//         }
//     }
    
//     return 0;
// }