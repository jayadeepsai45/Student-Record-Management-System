#include <stdio.h>

int main() {
    printf("Content-Type: text/html\n\n");
    printf("<html><body>");
    printf("<h2>All Students</h2>");
    printf("<table border='1'><tr><th>Name</th><th>Roll</th><th>Marks</th></tr>");

    FILE *fp = fopen("../data/students.txt", "r");
    char name[50], roll[20];
    int marks;

    while (fscanf(fp, "%49[^,],%19[^,],%d\n", name, roll, &marks) == 3) {
        printf("<tr><td>%s</td><td>%s</td><td>%d</td></tr>", name, roll, marks);
    }

    fclose(fp);
    printf("</table>");
    printf("<a href='/html/index.html'>Go Back</a>");
    printf("</body></html>");

    return 0;
}