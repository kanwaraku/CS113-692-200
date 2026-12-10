// find error ----------------
// #include <stdio.h>
// #include <stdlib.h>
// int main()
// {
//     char hour_str[4], min_str[4];
//     int hour, min;

//     printf("Enter hour: ");
//     fgets(hour_str, 4, stdin);

//     printf("Enter minute: ");
//     fgets(min_str, 4, stdin);

//     hour = atoi(hour_str);
//     min = atoi(min_str);

//     printf("Time is %02d:%02d", hour, min);
//     return 0;
// }



//สารวัตร--------------

// #include <stdio.h>
// #include <stdlib.h>

// int main()
// {
//   char level_str[4], year_str[4];
//   int level, year;

//   printf("school level of student: ");
//   fgets(level_str, 4, stdin);

//   printf("how many of learning: ");
//   fgets(year_str, 4, stdin);

//   level = atoi(level_str);
//   year = atoi(year_str);

//   if ((level <= 3 && year >3) || (level > 3 && year > 0)) {
//      printf("YES");
//   }
//   else {
//      printf("NO");
//   }
//   return 0;
// }


// บอกทิศทาง----------------

// #include <stdio.h>
// #include <stdlib.h>

// int main()
// {
//   char x_str[5], y_str[5];

//   // Enter the x coordinate
//   fgets(x_str, 5, stdin);
//   // Enter the y coordinate
//   fgets(y_str, 5, stdin);

//   int x = atoi(x_str);
//   int y = atoi(y_str);

//     if (x == 0 && y == 0) {
//         printf("Center");
//     } else if (x > 0 && y == 0) {
//       printf("East");
//     } else if (x < 0 && y == 0) {
//       printf("West");
//     } else if (y > 0 && x == 0) {
//       printf("North");
//     } else if (x > 0 && y > 0) {
//       printf("North-east");
//     } else if (x < 0 && y > 0) {
//       printf("North-west");
//     } else if (x > 0 && y < 0) {
//       printf("South-east");
//     } else if (x < 0 && y < 0) {
//       printf("South-west");
//     } else {
//         printf("South");
//     }




//    return 0;
// }



