namespace targets {
// TODO: Insert the code for the alien class here
    class Alien
    {
    private:
        int health = 3;
    public:
        int x_coordinate, y_coordinate;
        Alien(int x, int y){
            x_coordinate = x;
            y_coordinate = y;
        }
        
        int get_health(){
            return health;
        }
        
        bool is_alive()
        {
            return health > 0;
        }
        
        bool hit(){
            if (is_alive()){
                health--;
                return is_alive();
            }
            return is_alive();
        }
        
        bool teleport(int x, int y)
        {
            if (is_alive())
            {
                x_coordinate = x;
                y_coordinate = y;
                return true;
            }
            return false;
        }
        
        bool collision_detection(Alien other)
        {
            return x_coordinate == other.x_coordinate && y_coordinate == other.y_coordinate;
        }
    };

}  // namespace targets
