fn main() {
    println!("<sop>");
    let mut v: Vec<i32> = vec![1, 2, 3];
    let x = &v[2];
    println!("before : {}", x);
    // dbg!(&v);
    v.push(4);
    // dbg!(&v);
    println!("after : {}", x);
}
