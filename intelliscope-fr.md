# Le système Intelliscope

*par Mark De Smet*

http://maxwell.fief.org/intelliscope.html

Traduction automatique par Gemini 2.5 Pro


Je mets cette page en ligne pour diffuser les informations que j'ai apprises sur le système Intelliscope d'Orion.

Les encodeurs, le câblage, les brochages et l'électronique sont tous traités ici. Toutes les images sont des vignettes, beaucoup peuvent être cliquées pour une version plus grande. Notez également que beaucoup d'entre elles ont été prises en très gros plan (entre 1 et 6 pouces) avec un objectif macro, donc une certaine distorsion est présente. Ces informations sont fournies « telles quelles ». Je n'assume aucune responsabilité quant à la manière dont vous les utilisez. Ce site est protégé par le droit d'auteur, ne le copiez pas, ni son contenu ou ses images sans autorisation. Vous pouvez me contacter si vous avez des questions sur cette page.

## 1 Introduction
Depuis le printemps 2004, Orion fournit les pièces suivantes pour le système :

- SkyQuest™ XT6 IntelliScope™
- SkyQuest™ XT8 IntelliScope™
- SkyQuest™ XT10 IntelliScope™
- SkyQuest™ XT12 IntelliScope™
- Contrôleur informatique IntelliScope™
- Étui pour le contrôleur IntelliScope™
- Câble série RS232 (commande n° 5222)


Le système intelliscope est un système de cercles de réglage numériques (DSC) destiné à être utilisé sur la famille de télescopes dobsoniens intelliscope. Veuillez consulter les liens ci-dessus pour en savoir plus sur les fonctionnalités et les spécifications indiquées. L'une des premières questions que se posent de nombreux fabricants de télescopes amateurs (ATM) est : « puis-je l'utiliser sur un télescope différent ? » En fournissant cette page Web, j'espère fournir les informations qui seraient nécessaires à quelqu'un qui souhaite adapter le système pour l'utiliser sur autre chose. Officiellement cependant, Orion déclare que cela ne peut pas être utilisé sur d'autres télescopes. (ça sonne comme un défi pour moi) La principale raison de cette question est le faible coût du système Orion, qui est de 170 $ pour l'ordinateur et l'encodeur d'altitude.

Le système intelliscope appelle son boîtier électronique portable un « contrôleur ». C'est légèrement trompeur car il ne contrôle rien en réalité. (pour éviter toute confusion, je l'appellerai l'ordinateur) Ce système combine plutôt une grande base de données, une interface utilisateur et des capteurs pour créer un système « push-to ». C'est légèrement différent d'un système « go-to ». Avec un système « go-to », l'utilisateur choisit un objet à regarder, et le système déplace le télescope à la bonne position. Dans un système « push-to », l'interface utilisateur indique à l'utilisateur comment déplacer manuellement le télescope à la bonne position. Les deux systèmes permettent à l'utilisateur de trouver des objets, mais le mécanisme est différent. Les avantages du style « push-to » sont que le mouvement est beaucoup plus rapide, il n'y a pas de bruit des moteurs et beaucoup moins d'énergie de la batterie est nécessaire. Le principal avantage d'un système « go-to » est qu'il est capable de suivre un objet.

Le système intelliscope est composé de plusieurs parties, les encodeurs d'azimut et d'altitude, le contrôleur informatique et le câblage associé. Je couvrirai chacun de ces éléments dans les sections suivantes.

J'ai étudié le XT10i, mais les manuels d'instructions suggèrent fortement que les quatre télescopes de la série XTi fonctionnent de la même manière.

## 2 Encodeur d'azimut

Pour qu'un système DSC fonctionne, le contrôleur doit savoir où le télescope est pointé, ainsi que son mouvement. Afin de fournir une précision constante dans le pointage (disons 1/2 degré), ce suivi de mouvement doit être assez précis. Un système DSC typique utilisera des encodeurs rotatifs optiques du commerce. Ce sont de petits appareils qui ressemblent à des potentiomètres, mais qui tournent complètement et ont des fils supplémentaires. En règle générale, ils reçoivent l'alimentation et la masse, et fournissent deux sorties. Ces sorties sont généralement des signaux logiques de niveau TTL (5V) qui pulsent lorsque l'arbre est tourné. Plus précisément, ils produisent une sortie codée en quadrature. Cela signifie qu'un ordinateur qui détecte ces sorties peut détecter des mouvements de 1/4 d'impulsion, ainsi que la direction du mouvement. À l'intérieur de l'encodeur se trouve un disque fixé à l'arbre. Le disque a des fentes, le nombre définissant le nombre de pas sur l'encodeur. Une paire de diodes électroluminescentes (généralement infrarouges) brille à travers les fentes, et la lumière est captée par une paire de photodiodes. Lorsque l'arbre tourne, le disque bloque par intermittence la lumière, créant le signal qui est envoyé à l'ordinateur. La plupart des systèmes DSC utilisent des encodeurs avec 1024 ou 2048 fentes avec l'arbre directement couplé à l'axe du télescope. (notez qu'en raison du codage en quadrature, ceux-ci se traduisent par 4096 ou 8192 pas discernables)

Le système intelliscope d'Orion, cependant, n'utilise pas d'encodeurs optiques standard, très probablement pour des raisons de coût. (les versions à 2048 impulsions coûtent généralement environ 70 $ chacune, ce qui rendrait le prix de 170 $ très difficile à atteindre) Au lieu de cela, ils ont construit des encodeurs magnétiques partiellement intégrés à la base. (l'encodeur d'azimut est assez intégré, tandis que celui d'altitude pourrait être facilement fixé à un dobsonien non-intelliscope. L'encodeur d'azimut pourrait être intégré dans un dobsonien différent avec un peu plus d'effort)

L'encodeur d'azimut pour le système intelliscope est livré avec la base intelliscope et est ajouté à la base lors de l'assemblage. Ceci est couvert dans le manuel de l'utilisateur lié dans la [section 6](#6-ressources). L'encodeur est composé d'un disque d'encodeur, d'une bague en laiton et de la carte d'encodeur d'azimut. Ceux-ci sont montrés ci-dessous.

![Azimuth encoder board](media/azencoderboard.jpg)
Carte de l'encodeur d'azimut

Le grand trou à gauche est l'endroit où la bague en laiton passe. Les deux rectangles noirs au milieu sont les capteurs eux-mêmes. À l'extrême droite, vous pouvez voir le trou de montage elliptique. Il est elliptique afin que, une fois installé, sa position puisse être ajustée.

![Azimuth encoder board bottom](media/azencoderboardbot.jpg)
Dessous de la carte de l'encodeur d'azimut

Le connecteur modulaire noir dépasse de la platine de masse supérieure pour lui permettre d'être connecté à la carte de connexion.

![Encoder disk](media/encoderdisk.jpg)
Disque de l'encodeur

![Brass Bushing](media/brassbushing.jpg)
Bague en laiton

Vous remarquerez peut-être que sur ma carte d'encodeur d'azimut, autour du trou de pivot central, une partie du vernis-épargne vert est usée, laissant apparaître le cuivre en dessous. Ce n'était pas le cas lorsque la carte m'a été expédiée. Cette usure est due à un montage incorrect de la carte contre la platine de masse supérieure. Plus d'informations à ce sujet ci-dessous.

La carte de l'encodeur est assez simple. Elle a un grand trou qui entoure la bague en laiton qui constitue l'axe central. Elle a également deux capteurs à effet Hall, une prise modulaire de type « combiné » (4 positions, 4 contacts) et un trou pour vis de montage. La vis de montage fixe la carte au ras de la face inférieure de la platine de masse supérieure. C'est là que mon problème se pose. Le circuit imprimé est censé reposer au ras de la platine de masse supérieure, mais les broches des capteurs à effet Hall sont soudées à travers le trou, de sorte qu'elles dépassent du circuit imprimé. Cela empêchait mon circuit imprimé de reposer à plat. J'ai résolu ce problème en utilisant un outil rotatif Dremel pour creuser un petit renfoncement dans la planche afin de laisser de la place à ces broches pour dépasser. Un autre membre du groupe Yahoo a indiqué que ses broches étaient pliées à plat et montées en surface sur le circuit imprimé. Si vos broches dépassent, vous pourriez également dessouder les pièces et les monter comme ceci. Cependant, veillez à ne pas modifier l'espacement des capteurs. Vous pouvez voir le renfoncement ici :

![Azimuth encoder recess](media/encoderrecesslrg.jpg)
Renfoncement de l'encodeur d'azimut

Le trou le plus à gauche est l'endroit où va la vis de montage, ensuite vient le trou rectangulaire pour que le connecteur modulaire dépasse, puis mon renfoncement. Le trou le plus à droite est pour le roulement central d'azimut, la bague en laiton.

Les deux capteurs à effet Hall mesurent le champ magnétique lorsqu'ils se déplacent sur le disque de l'encodeur. Les capteurs à effet Hall sur ma carte sont des Allegro A3515LUA. Un autre membre du groupe Yahoo a indiqué que les siens sont des Allegro A3517SUA, qui semble devenir obsolète. La pièce A3515LUA est un remplacement compatible (en fait, avec une tolérance plus serrée). Vous pouvez trouver la fiche technique à partir des liens dans la [section 6](#6-ressources). L'essentiel de cette pièce est qu'elle est alimentée en 5V et fournit une lecture linéaire du champ magnétique. C'est une différence essentielle dans ce système par rapport à un encodeur optique standard. Un encodeur optique standard fournit des signaux carrés de niveau TTL lorsqu'il est tourné. Ce système fournira une sinusoïde. C'est une sinusoïde car bien que les capteurs soient linéaires, le champ magnétique, lorsqu'il est mesuré, montrera cette sinusoïde lorsque vous en prenez une tranche. Les deux capteurs sont espacés pour fournir un codage en quadrature lorsqu'ils sont utilisés avec le disque de l'encodeur.

![Azimuth encoder board sensors](media/azsensors.jpg)
Capteurs de la carte de l'encodeur d'azimut

Le disque de l'encodeur est un disque plat en acier avec un anneau magnétique près du bord. Cet anneau comporte 36 régions magnétiques. Cela signifie que lorsque la carte de l'encodeur est tournée au-dessus, 36 impulsions sinusoïdales apparaîtront avec une rotation complète de l'axe.

La bague en laiton espace la carte de l'encodeur du disque de l'encodeur et fournit l'axe central autour duquel la base tourne. Elle est serrée sur le disque de l'encodeur sur la platine de masse inférieure à l'aide du boulon central, empêchant l'un ou l'autre de tourner avec la platine de masse supérieure. L'axe est formé par la bague en laiton, la platine de masse supérieure tournant autour d'elle.

Notez cependant qu'il y a un peu de désaccord sur le fonctionnement de cet axe central. Moi et deux autres membres du groupe Yahoo avons demandé individuellement au support technique d'Orion comment cela fonctionnait, et on nous a dit que la bague en laiton n'est pas censée tourner avec la planche supérieure (comme décrit ci-dessus). Cependant, certaines personnes ont reçu des bases qui, lorsque la bague est insérée dans le trou central, il y a tellement de friction que la bague n'a d'autre choix que de tourner. Si la bague en laiton tourne, le disque de l'encodeur a tendance à tourner également, ce qui empêchera l'encodeur de fonctionner correctement. Le support technique a suggéré que ces personnes liment le trou central de la platine de masse supérieure plus large pour permettre à la bague de tourner. Certains ont collé le disque de l'encodeur à la platine de masse inférieure. Si je me trouvais dans cette situation, j'essaierais d'abord de la réparer en serrant le boulon central.

Ci-dessus, j'ai déclaré qu'il y avait 36 régions magnétiques sur l'anneau de l'encodeur.

Précédemment, j'ai déclaré que la plupart des systèmes DSC utilisent des encodeurs avec 1024 à 2048 impulsions par rotation. Alors, comment cela fonctionne-t-il ? La réponse est que cet encodeur ne fonctionne pas comme un encodeur numérique, mais plutôt comme une combinaison analogique et numérique. Le codage en quadrature permet à l'ordinateur de détecter la direction dans laquelle le télescope se déplace, mais une plus grande précision est requise que les 10 degrés par impulsion que cela fournirait (si lu numériquement). C'est maintenant qu'un examen attentif de cette fiche technique de l'A3515LUA s'avère utile. La clé est qu'il fournit une mesure linéaire. La rotation continue du télescope sur son axe d'azimut produira deux ondes sinusoïdales à partir de ses capteurs, décalées de 90 degrés l'une de l'autre (la direction du décalage dépend de la direction dans laquelle le télescope est tourné).

Voir ci-dessous. Les canaux 1 et 2 sont les signaux de l'encodeur, le canal 3 n'est pas connecté. Les deux premières formes d'onde sont remplies car la sinusoïde est en fait modulée par une impulsion de puissance, plus d'informations à ce sujet plus tard. La lecture de la valeur analogique de chaque signal permet à l'ordinateur de mesurer de nombreuses positions différentes dans une seule région magnétique.

![Encoder output waveform](media/encoderquadrature.jpg)
Formes d'onde de sortie de l'encodeur d'azimut.

C'est le principal défi de l'adaptation du système intelliscope à un autre dobsonien. La solution la plus simple est de se procurer l'encodeur d'azimut Orion et de le fixer à votre dobsonien. Cependant, n'oubliez pas que cet encodeur est livré avec la base du télescope, pas avec le contrôleur. Peut-être pourriez-vous appeler Orion et voir s'ils vous vendront les pièces en tant que « pièces de rechange ». Alternativement, vous pourriez essayer de trouver un autre encodeur qui produit la sortie sinusoïdale appropriée. Ou construire un boîtier convertisseur qui prend un encodeur optique et fournit les signaux analogiques. Ou modifier le code exécuté dans le contrôleur pour fonctionner avec des encodeurs optiques standard. Ou, si vous pouvez mettre la main sur un encodeur d'altitude supplémentaire, vous pourriez l'utiliser pour l'encodeur d'azimut, ils sont fonctionnellement identiques. Au pire, vous pourriez commander un deuxième ensemble complet contrôleur/encodeur d'altitude et avoir l'ordinateur réel comme pièce de rechange. (Si quelqu'un fait cela, je serais intéressé à vous acheter le contrôleur pour expérimentation)

Une note spéciale à laquelle j'ai pensé récemment. Il est courant d'utiliser des aimants comme poids sur l'OTA pour aider à l'équilibrage. Il faut prendre soin de ne pas laisser le champ magnétique de ces derniers affecter les encodeurs. Les tests dans le menu « caché » des contrôleurs devraient aider à déterminer si le placement de vos aimants pose problème.

## 3 Encodeur d'altitude

L'encodeur d'altitude est livré avec l'ordinateur intelliscope. Il fonctionne de la même manière que l'encodeur d'azimut, mais il est assemblé un peu différemment. Il est livré pré-assemblé en une seule unité, qui est montée sur le côté du boîtier à bascule.

![Altitude encoder bottom](media/altencoderboard.jpg)
Dessous de l'encodeur d'altitude.

![Altitude encoder top](media/altencoderboardtop.jpg)
Dessus de l'encodeur d'altitude.

![Altitude encoder side](media/altencoderboardside.jpg)
Côté de l'encodeur d'altitude.

Dans l'unité préassemblée, le disque avec le matériau magnétique est monté sur un moyeu et tourne à l'intérieur de la carte de circuit imprimé. Il y a une entretoise en nylon entre le disque et la carte de circuit imprimé. Un ressort ondulé et un clip maintiennent le disque sur la carte de circuit imprimé.

![Altitude encoder closeup](media/altcloseup.jpg)

La carte de circuit imprimé verte est fixée à l'aide d'une paire d'entretoises sur le boîtier à bascule. Comme elle n'est fixée qu'en bas, la partie supérieure de l'encodeur peut fléchir vers ou loin de l'OTA. Il est censé se tenir verticalement lorsque l'OTA est retiré. Une fois l'OTA placé sur la base et le bouton de retenue fermement fixé, l'encodeur fléchit vers le moyeu d'altitude jusqu'à ce qu'il entre en contact. La partie disque se fixe au moyeu de l'OTA par friction lorsque le bouton de retenue est serré. Cette connexion semble très robuste. Cependant, comme l'ensemble de l'encodeur est simplement "en suspens" lorsque l'OTA est installé, il y a un très grand potentiel de le heurter. Orion inclut un pare-chocs pour aider à prévenir cela, mais une extrême prudence doit être utilisée pour éviter les dommages lors de l'installation de l'OTA. S'il est heurté assez fort, le disque pourrait être plié ou la carte de circuit imprimé cassée. L'un ou l'autre empêcherait probablement l'encodeur de fonctionner correctement.

![Altitude encoder mounted to base](media/altmounted.jpg)
Encodeur d'altitude monté sur la base.

Lorsque l'encodeur est fixé à la base, une partie du moyeu dépasse par le trou vers l'extérieur de la base. C'est contre cette partie du moyeu que le bouton de retenue appuie pour ajuster par friction le disque de l'encodeur sur le roulement de l'OTA.

![Altitude encoder hub](media/althub.jpg)

![Altitude encoder hub](media/althub2.jpg)
Moyeu de l'encodeur d'altitude sortant du côté de la base.

La série d'images suivante montre à quoi ressemble l'encodeur d'altitude lorsqu'il est installé avec l'OTA. Elles sont pivotées pour mieux tenir sur la page. Le haut est à gauche, le bas à droite. À gauche, vous pouvez voir le pare-chocs fourni par Orion. À droite, le cylindre que vous voyez est le coussinet de roulement d'altitude. Au-dessus, vous voyez le roulement d'altitude de l'OTA, en dessous du côté de la boîte à bascule. Au milieu se trouve l'encodeur. La première image montre l'espace entre les deux lorsque le bouton de retenue n'est pas connecté, la seconde montre l'encodeur verrouillé avec le bouton.

![](media/altota1.jpg)![](media/altota2.jpg)

Si vous cherchez à installer ce système sur un dobsonien différent, je pense que l'encodeur d'altitude se fixerait assez facilement, de la même manière qu'avec un encodeur optique standard. Montez la carte de circuit imprimé sur un support sur le côté de votre boîte à bascule avec le disque de l'encodeur centré sur votre moyeu d'altitude. Connectez le disque de l'encodeur à votre moyeu avec un boulon ou une vis permettant aux deux de se verrouiller par friction.

## 4 Câblage

Bien que peu passionnante, cette section contient tous les détails techniques qui permettraient de tout connecter. Comme illustré ci-dessus, les cartes d'encodeur ont une prise modulaire de type « combiné » (4 positions, 4 contacts) qui leur permet d'être câblées. Il s'agit du même connecteur que celui couramment utilisé pour connecter le combiné à la base d'un téléphone fixe (aux États-Unis en tout cas). Son brochage, ainsi que celui du RJ11, sont illustrés ci-dessous.

![Handset pinout](media/handset.jpg)![RJ11 pinout](media/RJ11.jpg)
Brochages des connecteurs modulaires.

Soyez prudent lorsque vous regardez les brochages de style modulaire RJ. J'ai répertorié ci-dessus ce qui est, à 99% de certitude, la numérotation standard de l'industrie. J'ai beaucoup cherché sur le Web les brochages du Meade Autostar et j'ai remarqué que la plupart des pages indiquent les broches dans la direction opposée. Notez également qu'un câble pour l'Autostar ne fonctionnera pas avec l'ordinateur Orion. Il en va de même pour le Celestron NexStar.

Un câble va de chaque carte d'encodeur à une « carte de connexion », qui n'est que cela. La carte de connexion a 2 prises modulaires de type combiné pour la connexion aux encodeurs, et 1 prise modulaire RJ11 (6 positions, 6 contacts) pour la connexion à l'ordinateur. Les prises de combiné sont à l'intérieur de la base, tandis que le RJ11 dépasse par un trou sur le côté de la base.

![Connector board back](media/connectorback.jpg)![Connector board front](media/connectorfront.jpg)
Tableau de connexion.

Vous pouvez voir sur la carte de connexion que les deux connecteurs qui vont aux encodeurs ont des broches qui dépassent à l'arrière de la carte de circuit imprimé. Cela cause exactement le même problème qu'avec l'encodeur d'azimut, mais heureusement ce n'est pas un problème aussi grave. Dans ce cas, il suffit de ne pas visser complètement la carte sur le côté. Si vous le faites, vous constaterez que les connecteurs commencent à sortir de la carte de circuit imprimé. Si vous voulez la monter à plat, creusez un petit renfoncement sur le côté comme je l'ai fait pour l'encodeur d'azimut.

Les trois câbles sont livrés avec le contrôleur informatique, je n'entrerai donc pas dans les détails car toute personne qui obtient le contrôleur aura un jeu à utiliser. Cependant, je mentionnerai le fait qu'il s'agit de câbles droits. C'est-à-dire que la broche 1 d'une extrémité va à la broche 1 de l'autre. Cela peut sembler une évidence, mais notez que les câbles de téléphone et de combiné ordinaires ont des broches inversées. C'est-à-dire que la broche 1 va à la broche 4, la broche 2 à la broche 3 et ainsi de suite. Par conséquent, les câbles ordinaires ne fonctionneront pas.

En connectant tout cela ensemble, j'ai élaboré un schéma du système d'encodeur. Le connecteur J1 de la carte de connexion se connecte à l'ordinateur.

![Encoder Schematic](media/encoderschematic2.jpg)
Schéma de l'encodeur.

Le câblage sur la base peut être vu ici :

![Base](media/base.jpg)
Base

## 5 Contrôleur informatique

La plupart des gens considéreraient le contrôleur informatique comme une « boîte noire » à utiliser telle quelle, sans modification. Je ne pouvais pas laisser les choses en l'état. Comme je n'ai rien de spécifique à modifier ici, et que rien ne doit être fait par quiconque installe ce système sur un non-intelliscope, je fournirai simplement les informations techniques que j'ai apprises. Le contrôleur peut être vu ci-dessous.

![Computerized object locator](media/computer.jpg)![Computerized object locator](media/computertop.jpg)
Localisateur d'objets informatisé.

Le contrôleur est de taille raisonnable pour une utilisation à main avec un écran LCD très clair et facile à lire, et 16 boutons-poussoirs de type membrane. Un clavier à membrane n'est pas aussi agréable que des interrupteurs ordinaires, car il est « mou » et ne fournit pas le retour tactile d'un clic. Quoi qu'il en soit, ils semblent fonctionner très bien. Comme d'autres l'ont noté, le bouton d'alimentation a tendance à se coincer, comme on peut le voir sur les photos ci-dessus. Cela ne semble pas causer de problèmes, mais c'est juste une nuisance. Le rétroéclairage des touches et de l'écran LCD est facilement réglable en appuyant sur le bouton d'alimentation pour faire défiler les 6 réglages. (vous devez maintenir le bouton d'alimentation enfoncé pour l'éteindre) Le rétroéclairage est uniforme et clair pour l'écran LCD, mais pas autant pour le clavier. Après avoir utilisé le contrôleur, il est évident pour moi que les photos promotionnelles ont soit un modèle légèrement différent, soit ont été retouchées. Le problème est que la LED centrée sous chaque touche éclaire principalement la touche au centre, avec beaucoup moins d'éclairage près des bords. C'est moins qu'idéal, mais toujours utilisable. Le panneau supérieur a deux connecteurs, un RJ11 (6 positions, 6 contacts) et un connecteur modulaire de type combiné (4 positions, 4 contacts). Le RJ11 se connecte à la carte de connexion qui à son tour se connecte aux encodeurs. Le connecteur de combiné est un port RS232 (plus d'informations plus tard). La face arrière est simple avec un couvercle coulissant pour une pile de 9 volts ordinaire.

Maintenant, à ce qui est à l'intérieur.

![Computerized object locator](media/computer1.jpg)![Computerized object locator](media/computer2.jpg)![Computerized object locator](media/computer3.jpg)Localisateur d'objets informatisé.

La première image montre le dessus de la carte de circuit imprimé, qui est située vers l'arrière de l'unité. Les deuxième et troisième images montrent le dessous, qui est situé vers l'avant de l'unité. Sur le dessus de la carte de circuit imprimé, vous pouvez voir la majorité de l'électronique près du haut, et les LED de rétroéclairage du clavier. Vous pouvez également voir deux entretoises métalliques. Les vis qui maintiennent le boîtier ensemble ne se fixent pas à celles-ci, donc je soupçonne qu'elles sont là pour maintenir la carte de circuit imprimé en place lorsque l'utilisateur appuie dessus. Sur le dessous de la carte de circuit imprimé, vous pouvez voir les motifs de trace qui composent le clavier, ainsi que le module LCD et le diffuseur de rétroéclairage. Le diffuseur de rétroéclairage est une pièce en plastique transparent colorée en blanc à l'arrière pour réfléchir la lumière vers l'avant. Juste en dessous de l'écran LCD, vous pouvez voir trois LED qui brillent vers le haut pour éclairer le diffuseur. Avec l'écran LCD retourné, vous pouvez voir sa puce de contrôleur montée directement sur le verre. Les fils noir et rouge qui sortent du cadre de l'image se connectent au compartiment à piles qui est moulé dans le dos du boîtier.

![Computerized object locator closeup](media/computer4.jpg)
Gros plan du localisateur d'objets informatisé.

En gros plan (vous devrez cliquer dessus pour voir la grande image), vous pouvez voir que l'électronique est assez simple. En parcourant le circuit, voici ce que j'en ai tiré.

Ils utilisent un seul microcontrôleur, un Motorola MC68HC705C8A, U1. C'est un membre de la famille HC05, un microcontrôleur 8 bits. Il fonctionne à 4 MHz. En plus du cœur 8 bits, il dispose de 31 broches de contrôle à usage général, d'un port SCI, d'un port SPI, d'un peu moins de 8 Ko de ROM et de 176 à 304 octets de RAM. La ROM est programmable une seule fois, il est donc probable qu'elle contienne la partie de base du code. Bien qu'Orion ait laissé entendre qu'ils fourniraient des mises à jour téléchargeables, ils n'ont pas précisé quelles pourraient être ces mises à jour. Il est possible que le code ne soit pas évolutif et que seule la base de données puisse être mise à jour. (cela semble en fait probable compte tenu de la mémoire secondaire qu'ils utilisent) Ceci est encore corroboré par le fait que mon ordinateur s'allume et indique qu'il s'agit de la version 1.14, et sur le dessus du microcontrôleur, vous pouvez voir le texte « DSF V1.14 » inscrit. Depuis la rédaction originale, Orion a publié plusieurs versions plus récentes. Le premier changement a été d'augmenter le délai d'extinction. Pendant au moins un certain temps, Orion a permis aux propriétaires du modèle original de le renvoyer pour être mis à niveau moyennant des frais vers la version plus récente. Cela fournit une preuve supplémentaire que le code de base n'est pas évolutif. Le microcontrôleur est alimenté en 3,3 V. J'ai fait passer le contrôleur par ses rythmes et je n'ai trouvé aucun signal actif sur le signal IRQ, il peut donc être inutilisé. Plus de détails sur le microcontrôleur peuvent être trouvés en utilisant les liens dans la [section 6](#6-ressources).

Le seul dispositif de mémoire externe est un Atmel AT45DB021B, U7. Il s'agit d'un dispositif flash de 2 Mbit (256 Ko) avec une interface SPI. Il fonctionne avec une alimentation de 3,3 V. Il est connecté à l'interface SPI du microcontrôleur. Lors de la communication avec la mémoire flash, le microcontrôleur fait fonctionner l'interface à 1 MHz. Il s'agit d'une mémoire à accès séquentiel, ce qui signifie qu'un processeur ne peut pas exécuter directement du code à partir de celle-ci. Pour cette raison, je pense que ce système doit avoir tout son code situé dans la ROM du microcontrôleur, ce qui signifie à son tour que l'interface utilisateur n'est pas évolutive. Il est possible de stocker du code dans cette mémoire, mais comme il ne peut pas être exécuté à partir d'ici, il devrait être copié quelque part dans la RAM. Il n'y a pas de RAM externe, et la RAM limitée du microcontrôleur rendrait cela très difficile (bien que techniquement pas impossible). Même dans ce cas, si cette ROM est dédiée uniquement à la base de données d'objets stellaires, c'est un ajustement assez impressionnant. La capacité déclarée de « plus de 14 000 » objets signifierait qu'il y a moins de 19 octets de données par objet (en moyenne). Le signal CS est connecté à la broche PB6 du microcontrôleur. Plus de détails sur la mémoire flash peuvent être trouvés en utilisant les liens dans la [section 6](#6-ressources).

Un seul convertisseur analogique-numérique (A/N) est utilisé, le TI TLC0834, apparemment pour lire les encodeurs. U6 est un type à approximation successive 8 bits à 4 canaux (utilisant un multiplexeur) avec contrôle SPI. Il fonctionne sur 5V. Il est également connecté à l'interface SPI du microcontrôleur. Lors de la communication avec le A/N, le microcontrôleur fait fonctionner l'interface à 500 kHz. C'est la vitesse maximale pour ce convertisseur, ce qui signifie que le temps de conversion le plus rapide permettrait jusqu'à 62 500 conversions par seconde. Avec 4 canaux à détecter, cela ne représente que 15 625 échantillons d'encodeur par seconde. Cela pourrait être un problème si le système utilisait les encodeurs d'arbre optiques standard avec 2048 cycles (8192 états). Sachant que le suréchantillonnage est requis avec les encodeurs d'arbre optiques standard, il n'est pas déraisonnable de supposer qu'un utilisateur pourrait déplacer le télescope plus vite que l'ordinateur ne pourrait le suivre. C'est encore un autre avantage des encodeurs particuliers que le système intelliscope utilise. Afin de suivre la position, le contrôleur n'a besoin que de compter le nombre total d'impulsions complètes et la valeur analogique actuelle. N'oubliez pas qu'il n'y a que 36 impulsions complètes par rotation avec ces encodeurs, donc suivre un système aussi lent n'est pas un problème. C'est peut-être aussi la clé de l'origine de la résolution d'encodeur déclarée de 9216. 36 régions par rotation multipliées par 256 donne 9216. L'utilisation du test de diagnostic « test de l'encodeur » intégré aux fonctions cachées montre en effet qu'il peut détecter 9216 positions. Le compte absolu va de 0xEE00 à 0x11FF, et le télescope peut être positionné sur des valeurs individuelles. Cependant, je ne suis pas tout à fait certain de l'origine du 256. Vous pourriez dire que le A/N peut déterminer 256 valeurs, ce qui est vrai, mais c'est sur toute l'excursion de tension. Les capteurs à effet Hall ne sont pas en « butée » (et le faire laisserait un angle mort dans le système de capteurs). Ce même test de l'encodeur semble également montrer les valeurs analogiques réelles lues. Sur mon système, cette valeur varie entre 0x44 et 0xC8 sur un axe, et entre 0x53 et 0xB7 sur l'autre. Ma meilleure hypothèse est qu'ils n'utilisent que la moitié de la plage dynamique des capteurs et de l'A/N, mais qu'ils compensent cela en utilisant le fait que les deux capteurs ensemble peuvent déterminer des demi-pas. (en fait, deux capteurs peuvent déterminer des quarts de pas, mais la moitié de cela est redondante par rapport à la mesure analogique) Cela suppose également qu'ils ont trouvé un bon moyen de faire des calculs délicats entre la paire de capteurs pour donner une valeur effective de 128 valeurs. Plus de détails sur l'A/N peuvent être trouvés en utilisant les liens dans la [section 6](#6-ressources).

Une puce de traduction de niveau RS232 est utilisée, Sipex SP232A, U2. C'est un simple traducteur de niveau qui fonctionne avec une alimentation de 5V. Les condensateurs de pompe de charge associés, C2 et C6, peuvent être vus à côté. Ceci est connecté au port SCI du microcontrôleur pour fournir l'interface RS232. Plus de détails sur le SP232A peuvent être trouvés en utilisant les liens dans la [section 6](#6).

Le cristal unique est étiqueté comme étant de 4 MHz. La charge RC associée peut être vue comme les pièces C4, R15 et C5.

Le seul réglage sur la carte est R7, un potentiomètre de 1Kohm. D'après l'endroit où les pistes partent, je soupçonne que cela pilote le circuit de contraste pour l'écran LCD.

Les LED sur la carte sont alimentées directement par la batterie 9V, câblées en série (pour une chute de tension efficace), et via un transistor quelconque, Q1 pour fournir le contrôle de la gradation. Q1 est contrôlé par la broche PA3 du microcontrôleur. La gradation des LED est réalisée par modulation de largeur d'impulsion. C'est-à-dire que le signal de commande est actif pendant 100 % du temps au maximum. L'étape suivante est active pendant 50 % du temps à 500 Hz, la suivante 25 % à 250 Hz, la suivante 12,5 % à 125 Hz, et la plus faible à 6,25 % à 60 Hz.

La puce « manquante », U5, ressemble étrangement aux pastilles d'un dispositif flash supplémentaire, mais je ne crois pas que ce soit pour le même dispositif flash Atmel. Vous voyez une trace d'alimentation se connectant aux broches 1 et 2, ce qui ne fonctionne pas pour ce flash. De plus, une petite recherche chez Atmel montre que cette famille a une large gamme de tailles, de 1 Mbit à 64 Mbit, il y aurait donc peu de raisons d'avoir un deuxième composant. (bon, il y a une petite présomption ici ; occasionnellement, les composants de mémoire peuvent coûter moins cher d'acheter deux de plus petite taille qu'un de plus grande, mais c'est généralement seulement sur le haut de gamme, ce que cette pièce n'est pas) Il est également connecté au port SPI, fonctionne à partir de 3,3 V et a une sélection de puce partagée avec le dispositif flash. Ma supposition est qu'il s'agit d'un dispositif flash d'un autre fournisseur qu'Atmel. De cette façon, le producteur de l'ordinateur peut simplement acheter le composant le moins cher et le placer à l'endroit approprié.

L'agglomération de résistances, de condensateurs et de petites puces (de la taille d'un transistor) en haut à gauche semble être une alimentation linéaire à deux étages. Je n'ai pas analysé cela complètement, ce n'est qu'une supposition éclairée. Ma supposition est que U3 et U4 sont des régulateurs linéaires, U3 abaissant 9V à 5V, et U4 abaissant 5V à 3,3V. Lorsqu'ils sont mesurés, ces tensions apparaissent sur ce qui semble être les sorties.

Les transistors Q4 et Q2 forment le pilote de l'alimentation de l'encodeur, et sont contrôlés par la broche PC4 du microcontrôleur. Cela met également en lumière le fait que les encodeurs ne sont pas alimentés en continu. C'est ce qui fait que la capture de forme d'onde ci-dessus de la sortie de l'encodeur semble si mauvaise. Vraisemblablement pour économiser de l'énergie, l'ordinateur n'applique en fait l'alimentation aux encodeurs que pendant environ 300 usec, puis les éteint pendant environ 1,7 msec. C'est une période de 500 Hz. Il y a une gigue dans ce taux d'échantillonnage d'environ +/-50 us. Les valeurs de l'encodeur sont vraisemblablement lues via l'A/N pendant le temps d'activation. C'est encore une autre raison pour laquelle les encodeurs ordinaires ne fonctionneraient pas avec cet ordinateur. Un taux d'échantillonnage aussi bas, de seulement 500 échantillons par seconde, ne fonctionnerait jamais avec un encodeur ordinaire, mais comme expliqué ci-dessus, fonctionnera bien ici. Dans la forme d'onde ci-dessous, vous pouvez voir les signaux de l'encodeur. Les canaux 1 et 2 sont les sorties de l'encodeur, et le canal 3 est la broche d'alimentation des encodeurs. Vous pouvez voir une lecture de courant de 4V sur le capteur du canal 1, et environ 2V sur le capteur du canal 2.

![encoder power waveform](media/encoderpower.jpg)
Forme d'onde de la puissance de l'encodeur.

L'écran LCD est fixé par un câble ruban à J1 sur la carte de circuit imprimé. Bien que je ne puisse pas identifier l'écran LCD à partir de son étiquetage, mais d'après une expérience antérieure, il s'agit probablement d'un module assez courant. Il semble avoir le contrôleur situé sur le verre de l'écran LCD, de sorte qu'une simple interface numérique avec un microcontrôleur est requise pour son fonctionnement. Le microcontrôleur n'a qu'à envoyer des commandes de base pour mettre à jour les caractères individuels à l'écran. Sans aucun doute, c'est le composant le plus cher de l'ordinateur. Beaucoup ont remarqué que cet écran LCD ne fonctionne pas très bien par temps froid, car l'écran devient lent et finit par s'éteindre.

Consultez la [section 10](#10-conseils-et-astuces-pour-l-intelliscope) pour une astuce
pour aider à résoudre ce problème.

Le port RS232 sur le dessus du contrôleur n'utilise pas les mêmes brochages que le Meade Autostar ou le Celestron NexStar. La broche 1 de l'ordinateur Orion est la transmission RS232, qui doit être connectée à la broche 2 d'un connecteur PC DB-9 standard. La broche 2 de l'ordinateur Orion est la réception RS232, qui doit être connectée à la broche 3 du DB-9. La broche 3 de l'ordinateur Orion est la masse, qui doit être connectée à la broche 5 du DB-9.

## 6 Ressources

### Manuels, guides de l'utilisateur, fiches techniques

- Intelliscope.
  Instructions XT6, XT8 et XT10 sur le site Web d'Orion.
- Contrôleur informatique Intelliscope.
  Instructions du contrôleur sur le site Web d'Orion.
- Étui pour contrôleur Intelliscope.
  Instructions sur l'étui du contrôleur sur le site Web d'Orion.
- Motorola 68HC705C8A.
  Dossier produit pour le microcontrôleur utilisé dans le contrôleur manuel. Contient la fiche technique et d'autres données. Notez que Motorola a filialisé sa division semi-conducteurs sous le nom de Freescale Semiconductor.
- Atmel AT45DB021B.
  Dossier produit pour la pièce flash utilisée dans le contrôleur manuel. Contient la fiche technique et d'autres données.
- TI TLC0834.
  Dossier produit pour la pièce A/N utilisée dans le contrôleur manuel. Contient la fiche technique et d'autres données.
- Sipex SP232.
  Fiche technique du traducteur de niveau rs 232 utilisé dans le contrôleur manuel.
- Allegro 3515.
  Dossier produit pour la pièce de capteur à effet Hall utilisée dans les encodeurs. Contient la fiche technique et d'autres données.

### Sites Web
Télescopes Orion.
Site Web officiel d'Orion

### Groupe Yahoo : skyquest-telescopes.

Un groupe Yahoo pour les propriétaires de la famille Skyquest et de télescopes de fabrication chinoise similaires.

## 7 Utilisation de l'ordinateur avec un non-intelliscope

Pour commencer, permettez-moi de dire que je n'ai pas réellement connecté un localisateur d'objets d'ordinateur intelliscope à une autre lunette. (Je suis très satisfait de mon XT10i) Cependant, j'ai étudié de manière approfondie le système intelliscope pour fournir les informations de cette page Web. Ce faisant, j'ai imaginé comment j'utiliserais l'ordinateur intelliscope avec un télescope non intelliscope. Alors, n'hésitez pas à utiliser ces instructions, mais reconnaissez que vous êtes peut-être la première personne à le faire et, à ce titre, vous pourriez rencontrer des difficultés imprévues. Si vous vous lancez dans ce projet, j'apprécierais que vous me contactiez. Si vous avez des questions sur le système, le groupe Yahoo, ou peut-être même le groupe de discussion sci.astro.amateur serait un bon endroit pour rechercher d'autres expertises.

Comme je l'ai détaillé ci-dessus, le principal défi consiste à trouver un encodeur d'azimut. Dans cette section, je présumerai que vous n'avez pas mis la main sur un jeu de rechange des composants de l'encodeur d'azimut. Au lieu de cela, l'hypothèse de base est que vous avez acheté 2 des ensembles de contrôleurs d'ordinateur Orion. Le prix total, 300 $, reste très avantageux par rapport aux autres solutions commerciales disponibles. Si vous êtes en mesure d'acheter des composants de rechange auprès d'Orion, je recommanderais d'acheter un deuxième encodeur d'altitude au lieu des pièces de l'encodeur d'azimut, car l'encodeur d'altitude fonctionne comme une unité complète. Une autre présomption est que vous n'allez pas modifier le logiciel à l'intérieur du contrôleur de l'ordinateur.

Une autre question qui vient à l'esprit est de savoir si vous essayez de fixer le localisateur d'ordinateur intelliscope à une monture alt-az (probablement un Dob) ou à une monture équatoriale. Le contrôleur est destiné à fonctionner avec une monture de style dobsonien, mais je ne vois aucune raison pour laquelle vous ne pourriez pas l'utiliser sur une monture équatoriale. Le seul inconvénient, cependant, est que le contrôleur n'indiquera pas correctement quand un objet est sous l'horizon. Lors de l'étalonnage, l'ordinateur pensera que vous êtes situé au pôle Nord au lieu de votre emplacement réel. Cependant, malgré les avertissements selon lesquels certains objets sont considérés comme étant sous l'horizon, le contrôleur fournit toujours des instructions de pointage. Quel que soit le type de monture que vous avez, les deux encodeurs doivent être couplés 1 à 1 (probablement directement) à vos axes.

Nous nous trouvons donc en présence des composants suivants :

- Votre télescope
- Kit de contrôleur informatique Intelliscope :
    - Ordinateur de localisation d'objets
    - Ensemble encodeur d'altitude
    - Câble de l'encodeur d'altitude
    - Câble de l'encodeur d'azimut
    - Câble de contrôleur spiralé
    - Autres pièces dont vous n'aurez pas besoin

**Étape 1 :** Achetez 2 des kits de contrôleur d'ordinateur. Oui, cela semble un peu un gaspillage d'avoir à acheter le deuxième ordinateur, mais je ne vois pas d'autre moyen d'obtenir le deuxième encodeur. De plus, le coût total de 300 $ est toujours inférieur à celui de tous les autres DSC sur le marché, et vous aurez un contrôleur de rechange si le premier tombe en panne.

**Étape 2 :** Montez l'un des ensembles d'encodeur d'altitude sur votre axe d'altitude. Si vous avez un moyeu de type dobsonien standard, vous aurez besoin d'un boulon sortant du côté du moyeu au centre de rotation, ou peut-être d'un écrou en T intégré au centre de rotation du moyeu. Cela vous permettra de faire glisser le moyeu métallique de l'encodeur sur le boulon et d'être verrouillé avec un écrou. Vous devrez maintenant trouver un support quelconque pour visser la carte de circuit imprimé de l'encodeur, et à votre boîte à bascule. Ce serait un type de support similaire à celui que vous utiliseriez avec un encodeur standard. Il faut prendre soin de monter l'encodeur dans la bonne orientation. La question est de savoir sur quel moyeu vous le montez et de quel côté de l'encodeur vous placez vers l'OTA. Si vous le faites mal, je pense que vous pouvez compenser cela en inversant le câblage du capteur sur cet axe. (mais pas sûr à 100%) Sur un intelliscope, l'encodeur est destiné à être monté de manière à ce que le disque métallique soit vers l'OTA et la carte de circuit imprimé loin. De plus, si l'OTA est pointé vers le nord, il doit être monté sur le moyeu est. Vous pouvez inverser les deux sans problème. (disque métallique loin de l'OTA et monté sur le moyeu ouest)

**Étape 3 :** Montez l'autre ensemble d'encodeur d'altitude sur votre axe d'azimut. Je ne suis pas entièrement familier avec ce qui est courant pour les moyeux d'axe, mais je peux aider à expliquer ce qui est nécessaire. Similaire à l'axe d'altitude, vous avez besoin que le disque d'encodeur en métal soit fixé à une partie de l'axe, et la carte de circuit imprimé à l'autre. J'imaginerais que c'est plus facile à faire en boulonnant le disque en métal à votre boulon d'azimut central (vraisemblablement celui-ci reste fixé avec la platine de masse inférieure), et en fixant la carte de circuit imprimé à votre platine de masse supérieure avec un support. D'après mon analyse, avec le disque métallique fixé avec la platine de masse inférieure, et la carte de circuit imprimé tournant avec le dessus, le disque d'encodeur métallique devrait être vers le haut, et la carte de circuit imprimé devrait être vers le bas vers le sol. Pour vous assurer d'obtenir cette orientation correcte, je vous recommande de la tester d'abord, ou de la monter de manière à pouvoir l'inverser si nécessaire. Alternativement, je pense que vous pourriez l'inverser en changeant le câblage du capteur.

**Étape 4 :** Câblez-le. Idéalement, vous voudriez utiliser quelque chose comme la carte de connexion qui vient avec la base de l'intelliscope. Cependant, comme nous ne l'avons pas, vous devrez improviser. Vous pourriez simplement prendre les trois câbles fournis avec le contrôleur (vous avez un jeu supplémentaire après tout), couper les extrémités et les câbler ensemble comme indiqué dans la section sur le câblage ci-dessus. J'ai inclus des schémas ci-dessus qui devraient vous permettre d'effectuer cela. Alternativement, si je faisais cela, je câblerais une petite carte de circuit imprimé similaire à la carte de connexion fournie par Orion. Cela crée une finition plus agréable car vous avez une prise montée sur laquelle vous pouvez brancher l'ordinateur ou le déconnecter pour le transport. Quelle que soit la manière dont vous le faites, l'objectif est simplement de vous retrouver avec les connexions comme indiqué ci-dessus.

**Étape 5 :** Testez les encodeurs. Connectez le contrôleur et allumez-le dans les menus « cachés » décrits dans le manuel d'instructions (maintenez la touche Entrée enfoncée lors de la mise sous tension). Utilisez le « test alt az » pour vérifier que lorsque vous déplacez votre télescope, le bon jeu de chiffres change. Le nombre d'altitude (en haut à droite) devrait augmenter lorsque vous déplacez l'OTA vers le zénith. Le nombre d'azimut (en bas à droite) devrait augmenter lorsque vous déplacez l'OTA dans le sens antihoraire. Vous pouvez également essayer le « test de l'encodeur » pour vérifier que l'espacement des capteurs est correct (le manuel décrit les nombres acceptables). Vérifiez également qu'aucun des encodeurs ne glisse lorsque vous déplacez le télescope.

**Étape 6 :** Créez une butée verticale. Le système intelliscope nécessite trois positions pour un alignement correct des étoiles. Les deuxième et troisième sont des positions d'étoiles nommées que vous choisissez dans une liste, et sur lesquelles vous centrez le télescope. La première est « verticale ». En fait, être vertical n'est pas nécessaire, mais plutôt que le tube soit parallèle à l'axe d'azimut (ou si vous utilisez un équatorial, parallèle à l'axe polaire). Sur l'intelliscope, cela est accompli en ajustant une entretoise située dans la boîte à bascule. Cela empêche le tube d'aller au-delà de la verticale. Il est initialement calibré en nivelant la base et en nivelant le haut du tube pour placer l'entretoise. Une fois réglé, il vous suffit de pousser le télescope contre la butée. Dans votre système, vous devrez trouver une méthode pour positionner de manière fiable l'OTA parallèlement à l'axe d'azimut. La butée semble fonctionner assez bien, mais si vous souhaitez conserver la possibilité de déplacer l'OTA légèrement au-delà du zénith, vous pourriez essayer un jeu de lignes sur l'un de vos moyeux d'altitude qui s'alignent lorsque l'OTA est parallèle. Cet alignement est important pour être précis, car il affecte directement la précision du pointage, donc ce n'est peut-être pas la meilleure méthode.

Si tout se passe bien, ça devrait être ça ! Sortez-le, alignez-le sur les étoiles et profitez-en !

Si vous décidez d'utiliser cette page Web et de monter le système intelliscope sur une autre lunette, veuillez m'envoyer un e-mail afin que je puisse partager votre succès avec d'autres.

En fait, si vous êtes intéressé, je serais intéressé à aider quelqu'un avec cette installation pour régler les problèmes et ajouter les détails de votre installation à ce site Web.

Mise à jour
J'ai été contacté récemment par Malte Uhl qui avait lu cette page Web et avait réussi à fixer le localisateur d'objets à un autre télescope. Vous pouvez en savoir plus ici.

Si vous avez également du succès, veuillez me le faire savoir.

Mise à jour

Je suis heureux de pouvoir créer un lien vers un autre utilisateur de COL qui a installé avec succès le COL sur son dob Meade Lightbridge ! Jetez-y un coup d'œil.

Mise à jour
J'ai été contacté par un autre modificateur de télescope ingénieux qui a créé avec succès ses propres encodeurs magnétiques pour les utiliser avec le COL. Bill Seiler a utilisé 36 aimants permanents espacés autour d'un disque en lexan, et a câblé les cartes avec les capteurs. Il a découpé des aimants de 1/2 pouce dans les longues bandes d'aimants retirées de la porte d'un vieux réfrigérateur et rapporte qu'il obtenait des nombres de déformation de 0,7 à 1,1, mais qu'il avait encore plus de réglages à faire.

![Altitude Encoder](media/BillSeilerAlt.jpg)![Azimuth Encoder](media/BillSeilerAz.jpg)
Encodeurs d'altitude et d'azimut

Mise à jour
J'ai été contacté par un autre grand modificateur de télescope qui a installé avec succès la version Skyview Pro de l'Intelliscope COL sur son dob. Mike Scalion a rapporté que bien que les encodeurs aient été quelque peu difficiles à monter et à positionner, le système fonctionne bien. Pour l'encodeur de déclinaison, il a trouvé qu'un tube de remplissage de toilette de 1 pouce se vissait bien. L'encodeur d'ascension droite a un filetage de diamètre intérieur plus grand, environ 1 5/16 de pouce.

![Altitude Encoder](media/MikeScalionAlt.jpg)![Altitude Encoder](media/MikeScalionAlt2.jpg)![Azimuth Encoder](media/MikeScalionAz.jpg)
Encodeurs d'altitude et d'azimut

## 8 Communications RS232 avec le contrôleur informatique

Le port RS232 situé sur le dessus du contrôleur n'utilise pas les mêmes brochages que le Meade Autostar ou le Celestron NexStar. Par conséquent, vous devrez soit fabriquer votre propre câble, soit acheter le câble Orion (n° 5222, que vous pouvez commander par téléphone s'il n'est pas encore sur le site Web). Si vous achetez le câble Orion, passez au paragraphe suivant. Pour fabriquer votre propre câble, veuillez utiliser le brochage du connecteur modulaire illustré ci-dessus dans la [section 4](#4-Câblage). La broche 1 de l'ordinateur Orion correspond à la transmission RS232, qui doit être connectée à la broche 2 d'un connecteur PC DB-9 standard. La broche 2 de l'ordinateur Orion correspond à la réception RS232, qui doit être connectée à la broche 3 du DB-9. La broche 3 de l'ordinateur Orion correspond à la masse, qui doit être connectée à la broche 5 du DB-9. Je recommanderais d'utiliser un adaptateur RJ11 vers DB9 que de nombreux distributeurs d'électronique proposent. Il s'agit d'un petit adaptateur avec une prise RJ11 moulée à une extrémité avec des fils qui dépassent. Il vous suffit de brancher chacun de ces fils dans l'un des trous du DB-9 inclus. Vous aurez besoin d'un DB-9 femelle. Si vous n'êtes pas familier avec ce genre de choses, cherchez sur le Web et vous trouverez le même genre de choses utilisées dans les câbles faits maison pour l'Autostar ou le NexStar. Gardez à l'esprit que cet adaptateur a un connecteur RJ11, pas du style combiné. Les broches sont compatibles, vous pouvez donc toujours y connecter un câble de combiné, mais vous devrez simplement le centrer soigneusement. Vous voudrez probablement aussi utiliser un câble de combiné téléphonique spiralé, donc lorsque vous le câblez, n'oubliez pas que ce câble a ses broches inversées. En cas de doute, mesurez-le avec un multimètre. Si vous préférez simplement souder votre propre câble, vous pouvez utiliser un connecteur DB9 femelle standard et un câble de combiné avec une extrémité coupée. Il suffit de souder les broches aux fils pour effectuer les connexions que j'ai énumérées ci-dessus. Avec l'adaptateur que j'ai et un câble de combiné, vous devez connecter le jaune à la broche 2, le vert à la broche 3 et le rouge à la broche 5.

![RJ11 adaptor](media/RJ11adaptor.jpg)
Adaptateur RJ11

Actuellement, l'IntelliScope est pris en charge par Earth Centered Universe Pro version 4.0a et supérieure et TheSky6 (pas la version étudiante).

Si votre version ne prend pas en charge, consultez le site Web pour les mises à jour. Orion a également indiqué que Starry Night Pro prendra bientôt en charge l'Intelliscope. Si vous n'avez pas déjà l'un de ces programmes et que vous cherchez à en acheter un, vous pourriez essayer Earth Centered Universe Pro, car ils offrent une période d'essai de 30 jours et c'est une bien meilleure affaire que les autres. J'ai trouvé que l'utilisation d'ECU avec l'intelliscope était très facile et simple. Une note intéressante que j'ai trouvée est qu'ECU est plus précis pour pointer l'Intelliscope que l'ordinateur Intelliscope. Je soupçonne que c'est parce qu'ECU utilise une précision plus élevée dans ses calculs que l'ordinateur Intelliscope, étant donné que l'ordinateur Intelliscope fonctionne sur un processeur 8 bits.

Une astuce que j'ai apprise en utilisant ECU est que si vous ne prévoyez pas d'utiliser le localisateur d'objets du tout, vous n'avez pas besoin de l'aligner. Mettez le localisateur sous tension en mode test (maintenez la touche Entrée enfoncée lors de la mise sous tension), et passez en mode de test alt az. Cela permettra aux lectures de l'encodeur d'être envoyées au PC. La principale raison pour laquelle c'est si bon est la fonction d'arrêt de 15 minutes intégrée au localisateur (si vous n'appuyez sur aucun bouton pendant 15 minutes, il s'éteindra). Avant d'allumer le localisateur, pointez le télescope avec précision sur quelque chose de fixe, comme la lumière d'une tour radio (vous voulez autant de précision répétable que possible). Si vous n'avez pas d'objet, vous pourriez essayer d'utiliser l'étoile polaire, mais vous perdrez en précision car elle bouge. Maintenant, lorsque vous passez en mode test et alignez l'ECU, vous pouvez répéter la configuration sans réaligner l'ECU. Si le localisateur s'éteint, pointez simplement le télescope sur cet objet (encore une fois aussi précisément que possible) et allumez le localisateur en mode test. La raison pour laquelle cela fonctionne est que le localisateur dans ce mode de test ne fournit pas de coordonnées absolues, mais simplement des lectures de ticks d'encodeur avec 0,0 à l'emplacement où le localisateur a été mis sous tension. Cette astuce ne fonctionne pas si vous allumez le localisateur en mode normal.

Si vous êtes un développeur de logiciels et que vous travaillez sur l'ajout de la communication intelliscope à votre programme, je serais plus que disposé à fournir un câble, des détails techniques, une assistance au débogage et des tests bêta pour une copie de votre programme. Veuillez m'envoyer un e-mail si vous êtes intéressé.

L'interface fonctionne à 9600 bauds, 8-N-1, 8 bits de données, pas de parité, 1 bit d'arrêt. Les communications semblent au mieux primitives. À la mise sous tension, l'ordinateur envoie le numéro de version, « V1.14 », suivi d'un retour chariot. L'ordinateur n'envoie pas de saut de ligne, juste un retour chariot. Les caractères inconnus envoyés à l'ordinateur reçoivent une réponse par un « ? » sans retour chariot. Les deux seules commandes valides que je peux trouver sont les caractères uniques « P » et « Q ». Aucun retour chariot ni saut de ligne n'est utilisé. « P » reçoit la réponse « P001 ». Cela semble être la réponse quel que soit l'état du contrôleur. Peter Eschman m'a orienté vers le manuel du skywizard 3, une autre boîte Tangent, où cela indique l'état de la batterie. Je n'ai pas testé si cela signalera réellement une batterie faible, mais je ne pense pas que le contrôleur ait le circuit pour détecter la tension de la batterie. « Q » reçoit une paire de nombres représentant les valeurs actuelles d'azimut et d'altitude. Lorsque l'ordinateur et le télescope sont alignés, ceux-ci semblent être proches des valeurs « réelles », avec une altitude de 0 étant l'horizontale. Cependant, un azimut de 0 ne semble pas être fixe. Au lieu de cela, un azimut de 0 semble être la position à laquelle le localisateur a été mis sous tension. La précision dépend de la précision de l'alignement. Dans les menus cachés, ces valeurs sont soit bloquées à une dernière valeur, soit représentent les valeurs az/alt affichées dans le test. La réponse à la commande Q est « Q » suivi d'une valeur d'azimut signée, suivi d'un caractère de tabulation, d'une valeur d'altitude signée, puis d'un retour chariot. La valeur signée a toujours un « + » ou un « - », et 5 chiffres décimaux. Une valeur de 0 a un signe « + ». Chaque chiffre représente l'un des pas mesurables, ou (360/9216) = 0,0390625 degrés. Par exemple, « Q-02345<tab>+01234<cr> » représente -91,60 degrés d'azimut et +48,20 degrés d'altitude. +90 degrés d'azimut (lecture +02304) correspond à l'est. Les valeurs ne semblent pas être limitées à +180 à -180, mais plutôt à quelque chose comme +177 à -183 degrés. Je n'ai aucune idée de la raison, mais si vous faites les calculs, ils semblent toujours être corrects. À moins que quelqu'un d'autre n'en découvre plus que moi, il semble qu'un programme fonctionnant sur le PC ne puisse pas envoyer de coordonnées à l'ordinateur Orion (afin qu'il puisse fournir l'assistance de la flèche de direction). Un programme PC ne peut que lire les coordonnées et les utiliser pour contrôler l'affichage du PC. Le programme aurait besoin des informations de localisation et d'heure appropriées pour effectuer sa propre conversion des informations az/alt en A.R. et DEC.

Mise à jour
J'ai été contacté par Peter Eschman, qui m'a orienté vers le manuel d'instructions d'un ancien DSC Tangent qui semble partager des similitudes. Cela peut être utile à certains d'entre vous. Vous pouvez lire les instructions du Skywizard 3 ici.

## 9 Programmes prenant en charge l'Intelliscope

Cette section répertorie les programmes informatiques qui prennent en charge la communication avec l'Intelliscope. Cette liste est classée par ordre chronologique de l'ajout de la prise en charge de l'Intelliscope par le programme, et l'ordre ne représente rien d'autre.

### Earth Centered Universe Pro

ECUPro prend en charge l'intelliscope de manière native et ne nécessite aucun plugin. La communication avec l'intelliscope fonctionne comme prévu. Vous pouvez aligner le localisateur d'objets et ECUPro, ou vous pouvez utiliser le mode de test des localisateurs et simplement aligner ECUPro. L'une des grandes fonctionnalités d'ECUPro est que vous pouvez télécharger une version d'essai de 30 jours pour voir si vous l'aimez. La version d'essai prend en charge l'Intelliscope.

### The Sky Six
Les éditions TheSky6 Professional et TheSky6 Serious Astronomer offrent toutes deux une prise en charge, mais pas l'édition étudiante. Celles-ci prennent toutes deux en charge l'intelliscope de manière native, mais vous devrez peut-être télécharger une mise à jour sur le site Web. Je n'ai pas testé cela, je ne peux donc pas fournir de détails supplémentaires.

### Cartes du Ciel/Sky Charts
Cartes du Ciel prend en charge l'intelliscope à l'aide d'un plug-in supplémentaire. (le plug-in s'appelle Encoder Plugin 1.2 daté du 23 octobre 2004) Je n'ai pas testé cela, je ne peux donc pas fournir de détails supplémentaires. Cartes du Ciel est un logiciel gratuit, vous pouvez donc le télécharger et le conserver gratuitement.

### AstroPlanner
AstroPlanner prend en charge l'intelliscope dans la version 1.4.3 et supérieure. AstroPlanner est un type de programme différent pour communiquer avec un télescope. Les autres programmes ici sont principalement des programmes de planétarium fonctionnant comme une carte du ciel interactive. La renommée d'AstroPlanner vient de sa capacité à effectuer la planification, la journalisation et le contrôle du télescope pour votre session d'observation. L'intention est de faciliter le choix des cibles, de les organiser et de permettre la prise de journaux d'observation. La communication avec l'Intelliscope permet un déplacement facile vers les objets de votre liste. Rendez-vous sur la page d'accueil d'Astroplanner pour plus d'informations et le téléchargement gratuit. Astroplanner fonctionne sur les ordinateurs Macintosh et Windows. Il existe un groupe Yahoo appelé « astroplanner » où vous pouvez trouver de l'aide ou discuter du programme.

### Starry Night Pro
Je crois savoir que Starry Night Pro (je ne suis pas sûr des autres éditions de Starry Night) prend en charge l'intelliscope, mais je n'ai entendu personne qui les ait utilisés avec succès ensemble.

## 10 Trucs et astuces pour l'Intelliscope
La meilleure astuce que j'ai trouvée concerne l'utilisation de l'intelliscope avec un programme informatique. Je l'ai testée avec succès avec ECUPro, mais il a été rapporté qu'elle fonctionnait également sur TheSky6. L'un des principaux désagréments avec le localisateur d'objets est la mise hors tension automatique si aucun bouton n'est enfoncé pendant 15 minutes. Orion propose un remplacement de puce pour changer cela à 50 minutes. Une autre façon de gérer cela est de faciliter le réalignement. Voici l'astuce :

Avec le localisateur d'objet éteint, pointez l'intelliscope avec précision sur un objet fixe que vous pouvez repointer avec une grande fiabilité. Une lampe de tour radio lointaine serait une bonne chose. Vous pourriez essayer l'étoile polaire, mais vous perdrez en précision au fur et à mesure que la nuit avance car l'étoile polaire bouge un peu. Maintenant, allumez le localisateur d'objet en mode test en maintenant le bouton d'entrée enfoncé et en appuyant sur le bouton d'alimentation. Dans le menu caché, passez en mode de test alt az. Maintenant, mettez de côté le localisateur et alignez votre programme (tel qu'ECUPro) comme d'habitude, et vous êtes prêt à partir. Maintenant, c'est là que l'astuce entre en jeu. Si le localisateur d'objet s'éteint, vous n'avez pas besoin de réaligner ! Pointez simplement le télescope avec précision sur l'objet fixe que vous avez choisi auparavant, et mettez le localisateur d'objet en mode test en allant dans le mode de test alt az et vous avez terminé. Pas besoin de réaligner le programme informatique. cela peut être étendu si vous ne déplacez pas votre intelliscope entre les sessions d'observation. Utilisez à nouveau l'objet fixe lors de la mise sous tension de votre localisateur d'objet, mais cette fois, lorsque vous démarrez votre programme informatique, vous pouvez simplement utiliser l'alignement à 1 étoile au lieu d'un alignement normal.

Si vous êtes curieux de savoir pourquoi cela fonctionne, c'est parce que le programme informatique n'utilise pas les données de coordonnées alignées du localisateur d'objets, mais interprète simplement les nombres comme des lectures d'encodeur. Lorsque vous alignez le localisateur d'objets, il fournit des données de coordonnées alignées. Lorsque vous passez en mode de test alt az, le localisateur d'objets fournit des données de coordonnées avec le point 0 alt 0 az étant l'endroit où vous l'avez allumé. De cette façon, lorsque vous repointez la lunette avant de la rallumer, vous réglez les données de l'encodeur pour qu'elles soient les mêmes.

Si vous trouvez d'autres trucs ou astuces, faites-le moi savoir et je les partagerai avec tout le monde.

Mise à jour
J'ai été contacté par Bruce Harding qui avait lu cette page Web et avait trouvé une excellente solution pour que l'écran LCD devienne illisible dans le froid. Il a ajouté quatre résistances de 300 ohms 1 watt à l'intérieur du COL et a câblé une prise supplémentaire pour les alimenter comme un chauffage. Vous pouvez voir des photos ici dans sa galerie.

## 11 Dimensions mécaniques
J'inclus cette section car il y a un certain intérêt pour le mécanisme de roulement d'azimut, et aussi pour fournir les informations nécessaires au montage de ce matériel sur un autre télescope.

Cliquez ci-dessous pour voir un fichier tif compressé du dessin. Si votre navigateur ne parvient pas à afficher ce fichier directement, enregistrez-le et utilisez un programme graphique pour l'ouvrir. Désolé si c'est un inconvénient, mais je n'ai pas pu obtenir un jpg assez clair avec une taille de fichier raisonnable.

![Mechanical drawings](media/mechanicaldrawings.jpg)