TEMPLATE = app
CONFIG += console c++11
CONFIG -= app_bundle
CONFIG -= qt

SOURCES += \
    ../../../../TP2_Heritage/ressources_TP_Robot/attendre.cpp \
    ../../ressources_TP_Robot/actionrobot.cpp \
    ../../ressources_TP_Robot/contexterobot.cpp \
    ../../ressources_TP_Robot/deplacer.cpp \
    ../../ressources_TP_Robot/fermerpince.cpp \
    ../../ressources_TP_Robot/mainacompleter.cpp \
    ../../ressources_TP_Robot/ouvrirpince.cpp \
    ../../ressources_TP_Robot/sequenceactions.cpp

HEADERS += \
    ../../../../TP2_Heritage/ressources_TP_Robot/attendre.h \
    ../../ressources_TP_Robot/actionrobot.h \
    ../../ressources_TP_Robot/contexterobot.h \
    ../../ressources_TP_Robot/deplacer.h \
    ../../ressources_TP_Robot/fermerpince.h \
    ../../ressources_TP_Robot/ouvrirpince.h \
    ../../ressources_TP_Robot/sequenceactions.h
