fn main() {
    let s = String::from("Labbe");
    let s2;
    let b = false;
    if b {
        // might be moved, well compiler says fy........
        s2 = s;
    }
    // println!("{}", s);
}
