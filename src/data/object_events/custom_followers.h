#if P_FAMILY_EKANS
    static const struct SpriteFrameImage sPicTable_EkansInfinite[] = {
        overworld_ascending_frames(gObjectEventPic_EkansInfinite, 4, 4),
    };
    static const struct SpriteFrameImage sPicTable_ArbokInfinite[] = {
        overworld_ascending_frames(gObjectEventPic_ArbokInfinite, 4, 4),
    };
#endif //P_FAMILY_EKANS

#if P_FAMILY_SHELLOS
    static const struct SpriteFrameImage sPicTable_ShellosNorth[] = {
        overworld_ascending_frames(gObjectEventPic_ShellosNorth, 4, 4),
    };
    static const struct SpriteFrameImage sPicTable_ShellosSouth[] = {
        overworld_ascending_frames(gObjectEventPic_ShellosSouth, 4, 4),
    };
//    static const struct SpriteFrameImage sPicTable_GastrodonNorth[] = {
//        overworld_ascending_frames(gObjectEventPic_GastrodonNorth, 4, 4),
//    };
//    static const struct SpriteFrameImage sPicTable_GastrodonSouth[] = {
//        overworld_ascending_frames(gObjectEventPic_GastrodonSouth, 4, 4),
//    };
#endif //P_FAMILY_SHELLOS