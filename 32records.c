
#include<unistd.h>
#include<stdio.h>
#include<fcntl.h>

int main() {
    int fd;
    fd = open("record.txt", O_CREAT | O_RDWR, 0644);

    struct {
        int trainNo;
        int ticketNo;
    }db;

    for(int i=0; i<4; i++) {
        db.trainNo = i+1;
        db.ticketNo = 0;
        lseek(fd, i * sizeof(db), SEEK_SET);
        write(fd, &db, sizeof(db));
    }

    
    
}
