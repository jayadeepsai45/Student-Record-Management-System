#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    printf("Content-Type: text/html\n\n");

    char *data = getenv("QUERY_STRING");
    char name[50], roll[20];
    int marks;

    // Parse query string
    sscanf(data, "name=%49[^&]&roll=%19[^&]&marks=%d", name, roll, &marks);

    // Save to file
    FILE *fp = fopen("../data/students.txt", "a");
    fprintf(fp, "%s,%s,%d\n", name, roll, marks);
    fclose(fp);

    // Output HTML response
    printf("<html><body>");
    printf("<h2>Student Added Successfully!</h2>");
    printf("<p>Name: %s | Roll: %s | Marks: %d</p>", name, roll, marks);
    printf("<a href='/html/index.html'>Go Back</a>");
    printf("</body></html>");

    return 0;
}