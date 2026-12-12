const LABBE: u32 = 60 * 60 * 3;
fn main() {
    let mut x = 5;
    println!("The value of x : {x}");
    x = 6;
    println!("The value of x : {x}");
    println!("The value of constant : {LABBE}");
    let y = 5;
    let y = y * 2;
    println!("value of y : {y}");
    {
        let y = y * 5;
        println!("value of y in inner scope : {y}");
    }
    println!("value of y in outer scope : {y}");
}
