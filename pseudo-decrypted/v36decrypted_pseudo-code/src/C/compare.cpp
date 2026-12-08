//
// Group: compare
// Total functions: 2
//

//----- (00000000006F3F20) ----------------------------------------------------
__int64 __fastcall compare(int *a1, int *a2)
{
  int v2; // w8
  int v3; // w9
  __int64 result; // x0
  __int64 UnlockCardFor; // x0
  __int64 v8; // x8
  int v9; // w12
  int v10; // w10
  int v11; // w8
  int v12; // w9
  int MetaType; // w21
  __int64 Target; // x0
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x19
  __int64 v18; // x0
  __int64 v19; // x0
  int SortOrder; // w20
  __int64 v21; // x19
  int Rarity; // w19
  int v23; // w0
  __int64 v24; // x8
  int v25; // w0
  __int64 v26; // x20

  v2 = *a1;
  v3 = *a2;
  if ( *a1 == *a2 )
  {
    result = 0;
    switch ( v2 )
    {
      case 1:
      case 6:
        UnlockCardFor = LogicDataTables::getUnlockCardFor(*(a1 + 1));
        v8 = *(a2 + 1);
        goto LABEL_52;
      case 4:
        MetaType = LogicCardData::getMetaType(*(a1 + 4));
        if ( MetaType == LogicCardData::getMetaType(*(a2 + 4)) )
        {
          Target = LogicCardData::getTarget(*(a1 + 4));
          v15 = LogicDataTables::getUnlockCardFor(Target);
          v16 = *(a2 + 4);
          v17 = v15;
          v18 = LogicCardData::getTarget(v16);
LABEL_53:
          v19 = LogicDataTables::getUnlockCardFor(v18);
          SortOrder = LogicCardData::getSortOrder(v19);
          result = SortOrder - LogicCardData::getSortOrder(v17);
        }
        else
        {
          v23 = LogicCardData::getMetaType(*(a1 + 4));
          v24 = *(a2 + 4);
          Rarity = v23;
          v25 = LogicCardData::getMetaType(v24);
LABEL_61:
          result = (Rarity - v25);
        }
        break;
      case 9:
        UnlockCardFor = LogicDataTables::getUnlockCardFor(*(*(*(a1 + 2) + 168LL) + 88LL));
        v8 = *(*(*(a2 + 2) + 168LL) + 88LL);
LABEL_52:
        v17 = UnlockCardFor;
        v18 = v8;
        goto LABEL_53;
      case 11:
        v21 = *(a2 + 3);
        if ( LogicData::getDataType(v21) == 52 )
          Rarity = LogicEmoteData::getRarity(v21);
        else
          Rarity = -100;
        v26 = *(a1 + 3);
        if ( LogicData::getDataType(v26) == 52 )
          v25 = LogicEmoteData::getRarity(v26);
        else
          v25 = -100;
        goto LABEL_61;
      default:
        return result;
    }
  }
  else
  {
    if ( v2 == 1 )
      v9 = 0;
    else
      v9 = -1000;
    if ( v3 == 1 )
      v10 = 0;
    else
      v10 = -1000;
    if ( v2 == 9 )
      v9 = 1;
    if ( v3 == 9 )
      v10 = 1;
    if ( v2 == 4 )
      v9 = 2;
    if ( v3 == 4 )
      v10 = 2;
    if ( v2 == 6 )
      v9 = 3;
    if ( v3 == 6 )
      v10 = 3;
    if ( v2 == 7 )
      v9 = 4;
    if ( v3 == 7 )
      v10 = 4;
    if ( v2 == 11 )
      v9 = 5;
    if ( v3 == 11 )
      v10 = 5;
    if ( v2 == 12 )
      v9 = 6;
    if ( v3 == 12 )
      v10 = 6;
    if ( v2 == 8 )
      v9 = 7;
    if ( v3 == 8 )
      v10 = 7;
    if ( v2 == 10 )
      v9 = 8;
    if ( v3 == 10 )
      v10 = 8;
    if ( v2 == 2 )
      v11 = 9;
    else
      v11 = v9;
    if ( v3 == 2 )
      v12 = 9;
    else
      v12 = v10;
    return (v11 - v12);
  }
  return result;
}

//----- (000000000075E620) ----------------------------------------------------
__int64 __fastcall compare(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  int v3; // w8
  int v4; // w10
  __int64 v5; // x10
  int v6; // w10
  int v7; // w11

  v2 = *(a1 + 360);
  if ( v2 )
  {
    v3 = *(v2 + 4);
    v4 = v3 - 4;
    if ( (v3 - 4) <= 6 && ((0x7Du >> v4) & 1) != 0 )
      v3 = *&switch_table__ZN19SelectLocationPopup15getOrderForSlotEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5587[4 * v4];
    v5 = *(a2 + 360);
    if ( v5 )
      goto LABEL_6;
    return (v3 + 1);
  }
  v3 = -1;
  v5 = *(a2 + 360);
  if ( !v5 )
    return (v3 + 1);
LABEL_6:
  v6 = *(v5 + 4);
  v7 = v6 - 4;
  if ( (v6 - 4) <= 6 && ((0x7Du >> v7) & 1) != 0 )
    v6 = *&switch_table__ZN19SelectLocationPopup15getOrderForSlotEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5587[4 * v7];
  return (v3 - v6);
}
