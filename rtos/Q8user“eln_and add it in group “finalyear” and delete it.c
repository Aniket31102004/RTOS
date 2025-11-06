/*
8. Create a user “eln” and give credentials and add it in group “finalyear” and delete it. 
*/
sudo groupadd finalyear
sudo adduser eln
sudo usermod -aG finalyear eln
groups eln
su - eln
exit
sudo deluser --remove-home eln
sudo delgroup finalyear