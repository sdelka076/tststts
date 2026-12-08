//
// Group: heroEmoteSort
// Total functions: 1
//

//----- (00000000005FAFC4) ----------------------------------------------------
bool __fastcall heroEmoteSort(__int64 a1, __int64 a2)
{
  __int64 Character; // x21
  __int64 v5; // x0
  __int64 v6; // x19
  _BOOL8 result; // x0
  __int64 UnlockCardFor; // x0
  int v9; // w20
  int Rarity; // w19
  int EmoteType; // w19
  int InstanceID; // w19
  int v13; // w0
  __int64 v14; // x0
  bool v15; // cc
  int v16; // w8
  __int64 v17; // x0
  int SortOrder; // w20
  __int64 v19; // x0

  Character = LogicEmoteData::getCharacter(a1);
  v5 = LogicEmoteData::getCharacter(a2);
  if ( Character == v5 )
  {
    Rarity = LogicEmoteData::getRarity(a1);
    if ( Rarity == LogicEmoteData::getRarity(a2) )
    {
      EmoteType = LogicEmoteData::getEmoteType(a1);
      if ( EmoteType == LogicEmoteData::getEmoteType(a2) )
      {
        InstanceID = LogicData::getInstanceID(a1);
        v13 = LogicData::getInstanceID(a2);
      }
      else
      {
        InstanceID = LogicEmoteData::getEmoteType(a1);
        v13 = LogicEmoteData::getEmoteType(a2);
      }
    }
    else
    {
      InstanceID = LogicEmoteData::getRarity(a1);
      v13 = LogicEmoteData::getRarity(a2);
    }
    return InstanceID < v13;
  }
  v6 = v5;
  result = v5 == 0;
  if ( Character && v6 )
  {
    UnlockCardFor = LogicDataTables::getUnlockCardFor(Character);
    if ( *(UnlockCardFor + 132) )
      v9 = 6;
    else
      v9 = *(UnlockCardFor + 128);
    v14 = LogicDataTables::getUnlockCardFor(v6);
    if ( *(v14 + 132) )
    {
      v15 = v9 < 6;
      if ( v9 != 6 )
        return v15;
    }
    else
    {
      v16 = *(v14 + 128);
      v15 = v9 < v16;
      if ( v9 != v16 )
        return v15;
    }
    v17 = LogicDataTables::getUnlockCardFor(Character);
    SortOrder = LogicCardData::getSortOrder(v17);
    v19 = LogicDataTables::getUnlockCardFor(v6);
    return SortOrder < LogicCardData::getSortOrder(v19);
  }
  return result;
}
