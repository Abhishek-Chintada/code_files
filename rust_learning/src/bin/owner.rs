fn read(y: bool) {
    if y == true {
        println!("y is true ! ");
    }
}

fn main() {
    let x = true;
    read(x);

    let a = Box::new([0; 1_000_000]);
    let b = a;
}

fn box_shit() {
    let a_num = 4;
    make_and_drop();
}

fn make_and_drop() {
    let a_box = Box::new(5);
}
