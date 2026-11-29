
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct node
{
    int song_id;
    char song_title[50];
    char artist_name[50];

    struct node *prev;
    struct node *next;
};

struct node *head = NULL;

void clearInput()
{
    int ch;
    while((ch = getchar()) != '\n' && ch != EOF);
}

void readLine(char str[], int size)
{
    if(fgets(str, size, stdin) != NULL)
    {
        str[strcspn(str, "\n")] = '\0';
    }
}

void addEnd()
{
    struct node *new = (struct node*)malloc(sizeof(struct node));

    if(new == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter the song ID: ");
    if(scanf("%d", &new->song_id) != 1)
    {
        printf("Invalid song ID\n");
        free(new);
        clearInput();
        return;
    }
    clearInput();

    printf("Enter the song name: ");
    readLine(new->song_title, sizeof(new->song_title));

    printf("Enter the artist name: ");
    readLine(new->artist_name, sizeof(new->artist_name));

    new->prev = NULL;
    new->next = NULL;

    if(head == NULL)
    {
        head = new;
    }
    else
    {
        struct node *temp = head;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = new;
        new->prev = temp;
    }

    printf("Song inserted successfully\n");
}

void addBegin()
{
    struct node *new = (struct node*)malloc(sizeof(struct node));

    if(new == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter the song ID: ");
    if(scanf("%d", &new->song_id) != 1)
    {
        printf("Invalid song ID\n");
        free(new);
        clearInput();
        return;
    }
    clearInput();

    printf("Enter the song name: ");
    readLine(new->song_title, sizeof(new->song_title));

    printf("Enter the artist name: ");
    readLine(new->artist_name, sizeof(new->artist_name));

    new->prev = NULL;
    new->next = head;

    if(head != NULL)
    {
        head->prev = new;
    }

    head = new;

    printf("Song inserted successfully\n");
}

void delete()
{
    int key, found = 0;

    printf("Enter the song ID: ");

    if(scanf("%d", &key) != 1)
    {
        printf("Invalid song ID\n");
        clearInput();
        return;
    }

    struct node *ptr = head;

    while(ptr != NULL)
    {
        if(ptr->song_id == key)
        {
            found = 1;
            break;
        }

        ptr = ptr->next;
    }

    if(found == 0)
    {
        printf("Song not found\n");
    }
    else
    {
        if(ptr->prev == NULL)
        {
            head = ptr->next;
        }
        else
        {
            ptr->prev->next = ptr->next;
        }

        if(ptr->next != NULL)
        {
            ptr->next->prev = ptr->prev;
        }

        free(ptr);

        printf("Song deleted successfully\n");
    }
}

void displayForward()
{
    struct node *ptr = head;

    if(head == NULL)
    {
        printf("No songs in the playlist\n");
        return;
    }

    while(ptr != NULL)
    {
        printf("\nSong ID: %d\n", ptr->song_id);
        printf("Song name: %s\n", ptr->song_title);
        printf("Artist name: %s\n", ptr->artist_name);

        ptr = ptr->next;
    }
}

void displayBackward()
{
    struct node *ptr = head;

    if(head == NULL)
    {
        printf("No songs in the playlist\n");
        return;
    }

    while(ptr->next != NULL)
    {
        ptr = ptr->next;
    }

    while(ptr != NULL)
    {
        printf("\nSong ID: %d\n", ptr->song_id);
        printf("Song name: %s\n", ptr->song_title);
        printf("Artist name: %s\n", ptr->artist_name);

        ptr = ptr->prev;
    }
}

void search()
{
    int key;

    printf("Enter the song ID to search: ");

    if(scanf("%d", &key) != 1)
    {
        printf("Invalid song ID\n");
        clearInput();
        return;
    }

    struct node *ptr = head;

    while(ptr != NULL)
    {
        if(ptr->song_id == key)
        {
            printf("\nSong found!\n");
            printf("Song ID: %d\n", ptr->song_id);
            printf("Song name: %s\n", ptr->song_title);
            printf("Artist name: %s\n", ptr->artist_name);
            return;
        }

        ptr = ptr->next;
    }

    printf("Song not found\n");
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n---- MUSIC PLAYLIST ----\n");
        printf("1. Add a song at the end of the list\n");
        printf("2. Add a song at the beginning of the list\n");
        printf("3. Delete a song\n");
        printf("4. Display the playlist in forward order\n");
        printf("5. Display the playlist in reverse order\n");
        printf("6. Search for a song\n");
        printf("7. Exit\n");

        printf("Enter your choice: ");

        if(scanf("%d", &choice) != 1)
        {
            printf("Invalid choice\n");
            clearInput();
            continue;
        }

        switch(choice)
        {
            case 1:
                addEnd();
                break;

            case 2:
                addBegin();
                break;

            case 3:
                delete();
                break;

            case 4:
                displayForward();
                break;

            case 5:
                displayBackward();
                break;

            case 6:
                search();
                break;

            case 7:
                printf("Exiting playlist\n");
                return 0;

            default:
                printf("Invalid choice\n");
                break;
        }
    }

    return 0;
}