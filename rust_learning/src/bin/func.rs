use rand::Rng;

fn main() {
    println!("<sop>");
    let ans = shit(2);
    println!("ans : {ans}");
    println!("<eop>");
}

fn shit(value: i32) -> i32 {
    println!("oye !");
    hoi(value)
}

fn hoi(value: i32) -> i32 {
    value * rand::thread_rng().gen_range(1..=100)
}
