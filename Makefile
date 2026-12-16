CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

OBJETS = main.o Vivant.o Gobelin.o Humain.o Arme.o Chevalier.o Voleur.o Magicien.o Pretre.o

programme: $(OBJETS)
	$(CXX) $(OBJETS) -o programme

main.o: main.cpp Vivant.h Gobelin.h Arme.h Humain.h Chevalier.h Voleur.h Magicien.h Pretre.h
	$(CXX) $(CXXFLAGS) -c main.cpp

Vivant.o: Vivant.cpp Vivant.h
	$(CXX) $(CXXFLAGS) -c Vivant.cpp

Gobelin.o: Gobelin.cpp Gobelin.h Vivant.h
	$(CXX) $(CXXFLAGS) -c Gobelin.cpp

Arme.o: Arme.cpp Arme.h
	$(CXX) $(CXXFLAGS) -c Arme.cpp

Humain.o: Humain.cpp Humain.h Vivant.h
	$(CXX) $(CXXFLAGS) -c Humain.cpp

Chevalier.o: Chevalier.cpp Chevalier.h Humain.h Arme.h Vivant.h
	$(CXX) $(CXXFLAGS) -c Chevalier.cpp

Voleur.o: Voleur.cpp Voleur.h Humain.h Arme.h Vivant.h
	$(CXX) $(CXXFLAGS) -c Voleur.cpp

Magicien.o: Magicien.cpp Magicien.h Humain.h Arme.h Vivant.h
	$(CXX) $(CXXFLAGS) -c Magicien.cpp

Pretre.o: Pretre.cpp Pretre.h Humain.h Arme.h Vivant.h
	$(CXX) $(CXXFLAGS) -c Pretre.cpp

clean:
	rm -f *.o programme