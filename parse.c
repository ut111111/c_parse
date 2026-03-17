#include <stdio.h>
#include <string.h>

// Extract value between <tag> and </tag>
void extract(const char *data, const char *tag, char *output)
{
    char open[50], close[50];

    sprintf(open, "<%s>", tag);
    sprintf(close, "</%s>", tag);

    char *start = strstr(data, open);
    if (!start) return;

    start += strlen(open);

    char *end = strstr(start, close);
    if (!end) return;

    strncpy(output, start, end - start);
    output[end - start] = '\0';
}

int main()
{
    char input[] =
        "<order id=\"1001\">"
        "<customer>Rahul</customer>"
        "<item>Laptop</item>"
        "<price currency=\"INR\">75000</price>"
        "<date>2026-03-16</date>"
        "</order>";

    char customer[100], item[100], date[100], price[100];

    extract(input, "customer", customer);
    extract(input, "item", item);
    extract(input, "date", date);
    extract(input, "price", price);

    printf("Customer: %s\n", customer);
    printf("Item: %s\n", item);
    printf("Price: %s\n", price);
    printf("Date: %s\n", date);

    return 0;
}
