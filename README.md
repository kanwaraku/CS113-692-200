# CS113-692
## 6910450990

## WEEK 1
จดเตือนสติตัวเองค่ะ T_T -- x คือชื่อไฟล์

folder คำสั่ง git จะต้องอยู๋ในที่ที่มี folder .git เช็คได้โดยการใช้ git --version

เอาไว้เช็คไฟล์
    ls -la //ละเอียด
    dir
    ls
สร้าง directiory
    mkdir x
change directiory ต้องเปลี่ยนก่อนรันโค้ดนั้นๆ
    cd x
    cd ./x
    cd / คือเปลี่ยนเป็น root directiory
เอาไว้รัน
----linux----
    gcc x.c -o x.out
    ./x.out 
----window----
    x.exe
    .\ 

git status -- สร้าง .gitignore
    *.out
    *.exe
เพื่อให้ประหยัดพื้นที่ มั้งแหะๆ 

เนื้อหา: PRIMITIVE DATA TYPE 
ภาษา c ไม่มี str มีแต่ char
    char
        ลืมว่ากี่ bit lol -- เก็บ int ถ้าเป็น single quote '' if "" จะเก็บ char
    int
        4b -- ถ้าประกาศตัวแปรไว้ใน global ตัวแปรจะมีค่าเป็น 0 แต่ถ้าประกาศใน function มันจะมีค่าเท่ากับ memory ที่มันไปจองมาทำให้ได้ output ที่คาดเคลื่อน ดังนั้นต้องกำหนดค่าตัวแปรกันไว้
    float
        4b
    long
        4b
    double
        8b
    unsigned int
        การเก็บข้อมูลจะไม่มีบวกลบ จะเป็นบวกเสมอ และนับทุกเลขใน bit นับไอตัวหน้านั่นแหละถ้าเป็น 1
    unsigned long long long
        82b เก็บได้เยอะสุด

print
    printf("%d/n", x); โดย x คือตัวแปร
    %d จะใช้สำหรับการปริ้นตัวเลข
    %ld สำหรับ type longคือมันใช้ %d ได้แต่จะขึ้น warning
    %u สำหรับ unsigned int
    %lld สำหรับ long long
    %lf สำหรับ double
    %s สำหรับ char แบบ str

    สามารถจองช่องได้คล้ายๆ python เช่น %10d -- จอง 10 ช่อง
    สามารถ % int ได้ แต่ % float ไม่ได้

tip: ถ้าอยาก comment ต้องกด ctrl ค้างและกด /


    int a = 10, b = 5;
    double d = 5 / 10;
    
    printf("%lf\n", d);

    output จะได้ 0 เพราะ int/int = int
    ถ้าอยากได้ 0.5 จะต้องให้ตัวใดตัวหนึ่งเป็ฯ float


## WEEK 2