# CS113-692
## 6910450990

## WEEK-1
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
    ./x.exe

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


## WEEK-2
คำสั่งแปลงเหล่านี้ต้องใช้ <stdlib.h>
    atoi แปลงตัวเลขให้เป็นจำนวนเต็ม
    atof แปลงตัวเลขให้เป็นเลขทศนิยม
char line[100];
     เลข 100 เอาไว้ใช้จองพื้นที่ 100 ช่อง โดยจะสามารถใช้ได้จริงเพียงแค่ 99 ช่อง และช่องสุดท้ายจะเอาไว้เก็บตัว null terminator, terminating character (\0)
fgets
     ใช้รับข้อความทีละบรรทัด นับช่องว่างด้วย โดยจะเขียน fgets(str, n, stdin); โดย str คือตัวแปร array (char[]) ที่จะเอาไว้เก็บข้อความ n คือจำนวนช่อง stdin ย่อมาจาก standard input ซึ่งเป็นช่องรับข้อมูลพื้นฐานจาก keyboard 
โดยเราจะใช้ fgets ก่อน ค่อยแปลงเป็น atoi/atof
getchar
    จะเอาไว้รับตัวอักษรเดียว -- ซึ่งมันจะรับมา 2 ค่า คือ ตัวอักษรนั้นๆ กับค่า enter (\n) เวลาเราเรียกใช้ getchar อีกรอบ มันจะรับ \n มาทันทีโดยไม่รอให้เราพิมพ์ เพราฉนั้นหากเราอยากรับ 2 ตัวอักษร เราต้องมี getchar ต่อหลังอีกรอบ
!! 'x' กับ "x" เป็นคนละ type ไม่สามารถแทนกันได้เหมือนใน python โดยข้อความจะใช้ double quote

ค่าความจริง/เท็จ boolean
    0, 0.0, '\0' = F ที่เหลือเป็ฯ T หมด
    นิยมใช้ int เป็น flag เช่น int found = 0; เป็น F -- int found = 1; เป็น T
    มี relational operators คล้ายๆ python แต่เปลี่ยนจาก T = 1, F = 0
    มี logical operator ดังนี้
        && = and
        || = or
        ! = not

    แต่ในภาษานี้ ไม่สมารถเขียน 0 < x > n ได้ จะต้องเขียนแยกกรณีกัน 0 < x && x > n
    == เป็น comparison ไว้ใช้เทียบตัวเลขกับตัวอักษรเดียว
    = เป็น assignment

if condition --
    if (condition) {
        คำสั่ง
    } else if (condition){
        คำสั่ง
    } else {
        คำสั่ง
    }

    สิ่งที่ต้องระวังคืออย่าเติม ; ไว้หลัง condition เพราะมันจะทำครั้งเดียวจบ

while loop --
    1. ต้องมีตัวแปรคุม loop และมีค่าเริ่มต้น (initialization) (ex: int i = 1;)
    2. ต้องมี condition (ex: i <= 5)
    3. ต้องมีคำสั่งปรับค่าตัวแปร

    หากอยากหยุด loop ให้กด Ctrl + C

    while (1) คือ while True: ใน python
    break คือออกจาก loop ทันที
    continue คือข้ามที่เหลือในรอบนี้และไปเริ่มรอบใหม่

for loop --
    for (ค่าเริ่มต้น; เงื่อนไขทำงานต่อ; การปรับค่า) {
        คำสั่งที่ทำซ้ำ
    }

    for (;;) คือทำไปเรื่อยๆ

    การปรับค่า ถ้าอยากเพิ่มไปเรื่อยๆสามรถใช้ i++ ได้ ซึ่งจะเพิ่มทีละ 1

ใช้ for เมื่อรู้ว่าจะวันกี่รอบ ใช้ while เมื่อไม่รู้ว่าจะวนกี่รอบ

อื่นๆ ---
    %02d คือพิมพ์จำนวนเต็มให้กว้าง 2 ช่อง ถ้าไม่ถึงจะเติม 0 ข้างหน้า

    อยากใช้ค่าพาย จะต้องใช้ <math.h> โดยใช้ M_PI ในการเรียก

##  WEEK-3

    int add(int a, int b){
        a = a * 10;
        int result = a + b;
        return result;
    }

    int main(){
        int a = 3;
        int x = add(a, 4);
        printf("x = %d, a = %d\n", x, a);
    }

output -> x = 34, a = 3
ที่ a = 3 เพราะมันใีการกำหนดค่าไว้ใน block นั้นแล้ว หากไม่มี มันจะย้อนไปที่ global

add = function name
int a, int b = parameter
ทั้งหมดในส่วนของฟังก์ชันเรียกว่า function signature
type ที่ return จะต้องเป็นอันเดียวกับที่กำหนดไว้
พอทำส่วนของฟังก์ชั่นเสร็จ ตัว memory นั้น จะถูก mark ว่าไม่มีคนจองแล้ว
return ไม่จำเป็นต้องอยู่ท้ายประโยค แต่หาก return แล้วฟังก์ชั่้นจะหยุดทำงาน

    int c = 10;
    int add(int a, int b){
        a = a * c;
        int result = a + b;
        return result;
    }

    int main(){
        int a = 3;
        int c = 100;
        int x = add(a, 4);
        printf("x = %d, a = %d\n", x, a);
    }

ค่า x จะเป็น 304
เราไม่ควรกำหนดค่าไว้ใน global หากไม่จำเป็น

    void printLine(int n);

void เป็น return type พิเศษ ซึ่งจะบอกว่าฟังก์ชั่นนี้ไม่ return อะไร ทั้งหมดนี้เรียกว่า function prototype
หากมีการเขียนฟังก์ชั่นนี้โดยไม่ประกาศ (เขียนแบบด้านบนแต่เป็นฟังก์ชั่นที่มีการคืนค่าอะไรบางอย่าง) มาก่อน จะเกิด error (อันนี้เขียนแบบเดาๆ T__T)

function recursive เขียนคล้ายๆ loop
สมมติว่าจะหา 5! มันจะค่อยๆแตกลงมาเป็น 5 * 4! -- 5 * 4 * 3! -- 5 * ... * 1! พอเรากำหนดให้หยุดที่ 1 มันก็จะหยุด
หรือเช่น (((1 * 2)* 3)* 4)

    int factorial(int n){
        if (n <= 1){
        }
        return n * factorial(n-1);
    }
    int main(){
        printf("%d\n", factorial(5));
    }

อันนี้คือตัวอย่าง 5! ข้อเสียคือมันช้าและกิน memory หากตัวเลขเยอะมากๆ