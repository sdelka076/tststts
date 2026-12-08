//
// Group: VanityItems
// Total functions: 18
//

//----- (0000000000193B7C) ----------------------------------------------------
// Alternative name is '_ZN11VanityItemsC1Ev'
_QWORD *__fastcall VanityItems::VanityItems(_QWORD *result)
{
  *result = 0;
  result[1] = 0;
  return result;
}

//----- (000000000027F294) ----------------------------------------------------
void __fastcall VanityItems::setIntProp(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // x8
  _QWORD **i; // x9
  _QWORD *v6; // x0

  v4 = *(a1 + 12);
  if ( v4 >= 1 )
  {
    for ( i = *a1; ; ++i )
    {
      v6 = *i;
      if ( **i == a2 )
        break;
      if ( !--v4 )
        return;
    }
    if ( v6 )
    {
      if ( a4 )
        VanityItemEntry::setProp(v6, a3, a4);
      else
        VanityItemEntry::removeProp(v6, a3);
    }
  }
}

//----- (0000000000287688) ----------------------------------------------------
void __fastcall VanityItems::clearNew(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  _QWORD **i; // x9
  _QWORD *v4; // x0

  v2 = *(a1 + 12);
  if ( v2 >= 1 )
  {
    for ( i = *a1; ; ++i )
    {
      v4 = *i;
      if ( **i == a2 )
        break;
      if ( !--v2 )
        return;
    }
    if ( v4 )
      VanityItemEntry::removeProp(v4, 1);
  }
}

//----- (00000000002DFFC4) ----------------------------------------------------
void __fastcall VanityItems::destruct(__int64 a1)
{
  int v1; // w9
  _QWORD **v3; // x13
  int v4; // w8
  _QWORD *v5; // x20
  unsigned __int64 v6; // x10
  int v7; // w9
  _QWORD **v8; // x11
  _OWORD *v9; // x13
  __int64 v10; // x14
  __int128 v11; // q1
  _QWORD *v12; // x10

  v1 = *(a1 + 12);
  if ( v1 )
  {
    do
    {
      v3 = *a1;
      v4 = v1 - 1;
      v5 = **a1;
      *(a1 + 12) = v1 - 1;
      if ( v1 - 1 >= 1 )
      {
        v6 = (v1 - 2) + 1LL;
        v7 = v1 - 1;
        v8 = v3;
        if ( v6 < 4 )
          goto LABEL_9;
        v7 = v4 - (v6 & 0xFFFFFFFC);
        v8 = &v3[v6 & 0x1FFFFFFFCLL];
        v9 = v3 + 2;
        v10 = v6 & 0x1FFFFFFFCLL;
        do
        {
          v11 = *(v9 + 8);
          v10 -= 4;
          *(v9 - 1) = *(v9 - 8);
          *v9 = v11;
          v9 += 2;
        }
        while ( v10 );
        if ( v6 != (v6 & 0x1FFFFFFFCLL) )
        {
LABEL_9:
          v12 = v8 + 1;
          do
          {
            --v7;
            *(v12 - 1) = *v12;
            ++v12;
          }
          while ( v7 > 0 );
        }
      }
      if ( v5 )
      {
        VanityItemEntry::destruct(v5);
        ___ZdlPv(v5);
        v4 = *(a1 + 12);
      }
      v1 = v4;
    }
    while ( v4 );
  }
}

//----- (000000000032A024) ----------------------------------------------------
__int64 __fastcall VanityItems::getOldSystemEmoteForSlot(__int64 a1, __int64 a2, int a3)
{
  int v5; // w20
  __int64 OwnedEmoteForBattleCategory; // x21
  __int64 DefaultEmoteForCharacter; // x0
  __int64 v9; // x8
  _QWORD **i; // x9
  _QWORD *v11; // x0

  if ( (a3 - 1) > 4 )
    v5 = 4;
  else
    v5 = switch_table__ZN11VanityItems24getOldSystemEmoteForSlotEPK18LogicCharacterDatai_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12062[a3 - 1];
  OwnedEmoteForBattleCategory = VanityItems::getOwnedEmoteForBattleCategory(a1, a2, v5);
  if ( OwnedEmoteForBattleCategory )
    return OwnedEmoteForBattleCategory;
  if ( v5 != 1 )
    return LogicDataTables::getDefaultEmoteForCharacter(v5, a2, 0);
  DefaultEmoteForCharacter = LogicDataTables::getDefaultEmoteForCharacter(1, a2, 1);
  v9 = *(a1 + 12);
  OwnedEmoteForBattleCategory = DefaultEmoteForCharacter;
  if ( v9 < 1 )
    return OwnedEmoteForBattleCategory;
  for ( i = *a1; ; ++i )
  {
    v11 = *i;
    if ( **i == OwnedEmoteForBattleCategory )
      break;
    if ( !--v9 )
      return OwnedEmoteForBattleCategory;
  }
  if ( !v11 || !VanityItemEntry::hasProp(v11, 3) )
    return OwnedEmoteForBattleCategory;
  else
    return LogicDataTables::getDefaultEmoteForCharacter(v5, a2, 0);
}
// E1C4CC: using guessed type unsigned int switch_table__ZN11VanityItems24getOldSystemEmoteForSlotEPK18LogicCharacterDatai_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12062[5];

//----- (0000000000448CE8) ----------------------------------------------------
bool __fastcall VanityItems::has(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  _QWORD *v3; // x9
  _QWORD *v4; // x10

  v2 = *(a1 + 12);
  if ( v2 < 1 )
  {
LABEL_5:
    v4 = 0;
  }
  else
  {
    v3 = *a1;
    while ( 1 )
    {
      v4 = *v3;
      if ( **v3 == a2 )
        break;
      --v2;
      ++v3;
      if ( !v2 )
        goto LABEL_5;
    }
  }
  return v4 != 0;
}

//----- (000000000047A874) ----------------------------------------------------
// Alternative name is '_ZN11VanityItemsC1EP10ByteStream'
void __fastcall VanityItems::VanityItems(unsigned __int64 *a1, __int64 a2)
{
  int v4; // w0
  int v5; // w21
  int v6; // w24
  unsigned __int64 v7; // x8
  __int64 *v8; // x22
  int v9; // w26
  int v10; // w27
  __int64 v11; // x0
  unsigned __int64 v12; // x0
  __int64 *v13; // x8
  __int64 v14; // x9
  unsigned __int64 v15; // x23
  __int64 v16; // x11
  int v17; // w9
  _QWORD *v18; // x10
  __int64 v19; // x9
  bool v20; // cc
  __int64 v21; // x10
  _OWORD *v22; // x14
  __int64 *v23; // x13
  __int128 *v24; // x8
  __int64 v25; // x15
  __int128 v26; // q0
  __int128 v27; // q1
  __int64 v28; // t1

  *a1 = 0;
  a1[1] = 0;
  v4 = (*(*a2 + 248LL))(a2);
  if ( v4 >= 1 )
  {
    v5 = v4;
    v6 = 0;
    while ( 1 )
    {
      v8 = ___Znwm(0x10u);
      VanityItemEntry::VanityItemEntry(v8, a2);
      v9 = *(a1 + 3);
      if ( v9 != *(a1 + 2) )
        goto LABEL_4;
      v10 = 2 * v9 ? 2 * v9 : 5;
      if ( v9 >= v10 )
        goto LABEL_4;
      v11 = v10 >> 61 ? -1LL : 8LL * v10;
      v12 = ___Znam(v11);
      v13 = *a1;
      v14 = (v9 - 1);
      v15 = v12;
      if ( v9 >= 1 )
        break;
LABEL_23:
      if ( v13 )
      {
        ___ZdaPv(v13);
        v9 = *(a1 + 3);
      }
      *a1 = v15;
      *(a1 + 2) = v10;
LABEL_4:
      v7 = *a1;
      ++v6;
      *(a1 + 3) = v9 + 1;
      *(v7 + 8LL * v9) = v8;
      if ( v6 == v5 )
        return;
    }
    v16 = v14 + 1;
    if ( (v14 + 1) >= 4 )
    {
      v19 = v14;
      if ( v12 >= &v13[v19 + 1] || (v20 = v12 + v19 * 8 + 8 > v13, v17 = v9, v18 = v12, !v20) )
      {
        v21 = v16 & 0x1FFFFFFFCLL;
        v22 = (v12 + 16);
        v17 = v9 - (v16 & 0xFFFFFFFC);
        v23 = &v13[v21];
        v18 = (v12 + v21 * 8);
        v24 = (v13 + 2);
        v25 = v16 & 0x1FFFFFFFCLL;
        do
        {
          v26 = *(v24 - 1);
          v27 = *v24;
          v25 -= 4;
          v24 += 2;
          *(v22 - 1) = v26;
          *v22 = v27;
          v22 += 2;
        }
        while ( v25 );
        v13 = v23;
        if ( v16 == (v16 & 0x1FFFFFFFCLL) )
          goto LABEL_22;
      }
    }
    else
    {
      v17 = v9;
      v18 = v12;
    }
    do
    {
      v28 = *v13++;
      --v17;
      *v18++ = v28;
    }
    while ( v17 > 0 );
LABEL_22:
    v13 = *a1;
    goto LABEL_23;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000052FF24) ----------------------------------------------------
bool __fastcall VanityItems::isSelected(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 *i; // x9
  _QWORD *v4; // x19

  v2 = *(a1 + 12);
  if ( v2 < 1 )
    return 0;
  for ( i = *a1; ; ++i )
  {
    v4 = *i;
    if ( **i == a2 )
      break;
    if ( !--v2 )
      return 0;
  }
  if ( !v4 )
    return 0;
  if ( VanityItemEntry::getBool(*i, 2) )
    return 1;
  return VanityItemEntry::hasProp(v4, 3);
}

//----- (00000000005980FC) ----------------------------------------------------
__int64 __fastcall VanityItems::encode(__int64 a1, _QWORD *a2)
{
  __int64 result; // x0
  __int64 v5; // x21

  result = (*(*a2 + 128LL))(a2, *(a1 + 12));
  if ( *(a1 + 12) >= 1 )
  {
    v5 = 0;
    do
      result = VanityItemEntry::encode(*(*a1 + 8 * v5++), a2);
    while ( v5 < *(a1 + 12) );
  }
  return result;
}

//----- (0000000000610318) ----------------------------------------------------
__int64 __fastcall VanityItems::getCurrentSlotForEmote(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 *v5; // x9
  _QWORD *v6; // x22
  unsigned int Int; // w21
  __int64 Character; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0

  v2 = *(a1 + 12);
  if ( v2 >= 1 )
  {
    v5 = *a1;
    while ( 1 )
    {
      v6 = *v5;
      if ( **v5 == a2 )
        break;
      --v2;
      ++v5;
      if ( !v2 )
        goto LABEL_10;
    }
    if ( v6 )
    {
      Int = VanityItemEntry::getInt(*v5, 3);
      if ( Int )
        return Int;
      if ( VanityItemEntry::getBool(v6, 2) )
        return 1;
    }
  }
LABEL_10:
  Character = LogicEmoteData::getCharacter(a2);
  Int = 1;
  if ( VanityItems::getEquippedEmoteForSlot(a1, Character, 1) == a2 )
    return Int;
  v9 = LogicEmoteData::getCharacter(a2);
  Int = 2;
  if ( VanityItems::getEquippedEmoteForSlot(a1, v9, 2) == a2 )
    return Int;
  v10 = LogicEmoteData::getCharacter(a2);
  Int = 3;
  if ( VanityItems::getEquippedEmoteForSlot(a1, v10, 3) == a2 )
    return Int;
  v11 = LogicEmoteData::getCharacter(a2);
  Int = 4;
  if ( VanityItems::getEquippedEmoteForSlot(a1, v11, 4) == a2 )
    return Int;
  v12 = LogicEmoteData::getCharacter(a2);
  if ( VanityItems::getEquippedEmoteForSlot(a1, v12, 5) == a2 )
    return 5;
  else
    return 0xFFFFFFFFLL;
}

//----- (00000000006830BC) ----------------------------------------------------
void __fastcall VanityItems::setSelected(__int64 a1, __int64 a2, int a3)
{
  int CurrentSlotForEmote; // w19
  __int64 Character; // x0
  __int64 EquippedEmoteForSlot; // x0
  __int64 v9; // x21
  __int64 v11; // x8
  _QWORD **v12; // x9
  __int64 v13; // x8
  __int64 v14; // x27
  __int64 *v15; // x24
  __int64 v16; // x25
  __int64 v17; // x26
  __int64 v18; // x27
  __int64 *v19; // x24
  __int64 v20; // x25
  __int64 v21; // x26
  _QWORD **v22; // x9
  _QWORD *v23; // x0
  __int64 v24; // x8
  _QWORD **v25; // x9
  __int64 v26; // x8
  _QWORD **i; // x9
  _QWORD *v28; // x0

  CurrentSlotForEmote = VanityItems::getCurrentSlotForEmote(a1, a2);
  if ( CurrentSlotForEmote < 1 )
  {
    v9 = 0;
  }
  else
  {
    Character = LogicEmoteData::getCharacter(a2);
    EquippedEmoteForSlot = VanityItems::getEquippedEmoteForSlot(a1, Character, a3);
    v9 = EquippedEmoteForSlot;
    if ( EquippedEmoteForSlot
      && LogicEmoteData::getIsDefaultBattleEmote(EquippedEmoteForSlot)
      && !LogicEmoteData::getCharacter(v9)
      && a3 < 4 )
    {
      v9 = 0;
    }
  }
  if ( LogicEmoteData::getRarity(a2) == -1 )
  {
    v11 = *(a1 + 12);
    if ( v11 < 1 )
      goto LABEL_18;
    v12 = *a1;
    while ( **v12 != a2 )
    {
      --v11;
      ++v12;
      if ( !v11 )
        goto LABEL_18;
    }
    if ( !*v12 )
LABEL_18:
      VanityItems::add(a1, a2);
  }
  LODWORD(v13) = *(a1 + 12);
  if ( v13 >= 1 )
  {
    if ( a3 == 1 )
    {
      v14 = 0;
      do
      {
        v15 = *(*a1 + 8 * v14);
        if ( LogicData::getDataType(*v15) == 52 )
        {
          v16 = *v15;
          if ( VanityItemEntry::getBool(v15, 2) || VanityItemEntry::getInt(v15, 3) == 1 )
          {
            v17 = LogicEmoteData::getCharacter(v16);
            if ( v17 == LogicEmoteData::getCharacter(a2) || !LogicEmoteData::getCharacter(v16) )
            {
              VanityItemEntry::removeProp(v15, 2);
              VanityItemEntry::removeProp(v15, 3);
            }
          }
        }
        v13 = *(a1 + 12);
        ++v14;
      }
      while ( v14 < v13 );
    }
    else
    {
      v18 = 0;
      do
      {
        v19 = *(*a1 + 8 * v18);
        if ( LogicData::getDataType(*v19) == 52 )
        {
          v20 = *v19;
          VanityItemEntry::getBool(v19, 2);
          if ( VanityItemEntry::getInt(v19, 3) == a3 )
          {
            v21 = LogicEmoteData::getCharacter(v20);
            if ( v21 == LogicEmoteData::getCharacter(a2) || !LogicEmoteData::getCharacter(v20) )
            {
              VanityItemEntry::removeProp(v19, 2);
              VanityItemEntry::removeProp(v19, 3);
            }
          }
        }
        v13 = *(a1 + 12);
        ++v18;
      }
      while ( v18 < v13 );
    }
  }
  if ( a2 && v13 >= 1 )
  {
    v22 = *a1;
    v13 = v13;
    while ( 1 )
    {
      v23 = *v22;
      if ( **v22 == a2 )
        break;
      --v13;
      ++v22;
      if ( !v13 )
        goto LABEL_47;
    }
    if ( v23 )
    {
      if ( !a3 )
      {
        VanityItemEntry::removeProp(v23, 3);
        if ( !v9 )
          return;
        goto LABEL_48;
      }
      VanityItemEntry::setProp(v23, 3, a3);
    }
  }
LABEL_47:
  if ( !v9 )
    return;
LABEL_48:
  if ( LogicEmoteData::getRarity(v9) == -1 )
  {
    v24 = *(a1 + 12);
    if ( v24 < 1 )
      goto LABEL_55;
    v25 = *a1;
    while ( **v25 != v9 )
    {
      --v24;
      ++v25;
      if ( !v24 )
        goto LABEL_55;
    }
    if ( !*v25 )
LABEL_55:
      VanityItems::add(a1, v9);
  }
  v26 = *(a1 + 12);
  if ( v26 >= 1 )
  {
    for ( i = *a1; ; ++i )
    {
      v28 = *i;
      if ( **i == v9 )
        break;
      if ( !--v26 )
        return;
    }
    if ( v28 )
    {
      if ( CurrentSlotForEmote )
        VanityItemEntry::setProp(v28, 3, CurrentSlotForEmote);
      else
        VanityItemEntry::removeProp(v28, 3);
    }
  }
}

//----- (00000000008A55B4) ----------------------------------------------------
void __fastcall VanityItems::add(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 *v5; // x9
  _QWORD *v6; // x20
  int v7; // w22
  int v8; // w23
  __int64 v9; // x0
  unsigned __int64 v10; // x0
  __int64 *v11; // x8
  __int64 v12; // x9
  unsigned __int64 v13; // x21
  __int64 v14; // x11
  int v15; // w9
  _QWORD *v16; // x10
  __int64 v17; // x9
  bool v18; // cc
  __int64 v19; // x10
  _OWORD *v20; // x14
  __int64 *v21; // x13
  __int128 *v22; // x8
  __int64 v23; // x15
  __int128 v24; // q0
  __int128 v25; // q1
  __int64 v26; // t1
  __int64 *v27; // x8

  v2 = *(a1 + 12);
  if ( v2 < 1 )
    goto LABEL_7;
  v5 = *a1;
  while ( **v5 != a2 )
  {
    --v2;
    ++v5;
    if ( !v2 )
      goto LABEL_7;
  }
  if ( !*v5 )
  {
LABEL_7:
    v6 = ___Znwm(0x10u);
    *v6 = a2;
    v6[1] = 0;
    VanityItemEntry::addProp(v6, 1, 1);
    v7 = *(a1 + 12);
    if ( v7 != *(a1 + 8) )
      goto LABEL_28;
    v8 = 2 * v7 ? 2 * v7 : 5;
    if ( v7 >= v8 )
      goto LABEL_28;
    if ( v8 >> 61 )
      v9 = -1;
    else
      v9 = 8LL * v8;
    v10 = ___Znam(v9);
    v11 = *a1;
    v12 = (v7 - 1);
    v13 = v10;
    if ( v7 < 1 )
    {
LABEL_25:
      if ( v11 )
      {
        ___ZdaPv(v11);
        v7 = *(a1 + 12);
      }
      *a1 = v13;
      *(a1 + 8) = v8;
LABEL_28:
      v27 = *a1;
      *(a1 + 12) = v7 + 1;
      v27[v7] = v6;
      return;
    }
    v14 = v12 + 1;
    if ( (v12 + 1) >= 4 )
    {
      v17 = 8 * v12 + 8;
      if ( v10 >= v11 + v17 || (v18 = v10 + v17 > v11, v15 = v7, v16 = v10, !v18) )
      {
        v19 = v14 & 0x1FFFFFFFCLL;
        v20 = (v10 + 16);
        v15 = v7 - (v14 & 0xFFFFFFFC);
        v21 = &v11[v19];
        v16 = (v10 + v19 * 8);
        v22 = (v11 + 2);
        v23 = v14 & 0x1FFFFFFFCLL;
        do
        {
          v24 = *(v22 - 1);
          v25 = *v22;
          v23 -= 4;
          v22 += 2;
          *(v20 - 1) = v24;
          *v20 = v25;
          v20 += 2;
        }
        while ( v23 );
        v11 = v21;
        if ( v14 == (v14 & 0x1FFFFFFFCLL) )
          goto LABEL_24;
      }
    }
    else
    {
      v15 = v7;
      v16 = v10;
    }
    do
    {
      v26 = *v11++;
      --v15;
      *v16++ = v26;
    }
    while ( v15 > 0 );
LABEL_24:
    v11 = *a1;
    goto LABEL_25;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008BBF78) ----------------------------------------------------
__int64 __fastcall VanityItems::getShownEmoteForBattleCategory(__int64 a1, __int64 a2, int a3)
{
  __int64 OwnedEmoteForBattleCategory; // x21
  __int64 DefaultEmoteForCharacter; // x0
  __int64 v9; // x8
  _QWORD **i; // x9
  _QWORD *v11; // x0

  OwnedEmoteForBattleCategory = VanityItems::getOwnedEmoteForBattleCategory(a1, a2, a3);
  if ( OwnedEmoteForBattleCategory )
    return OwnedEmoteForBattleCategory;
  if ( a3 != 1 )
    return LogicDataTables::getDefaultEmoteForCharacter(a3, a2, 0);
  DefaultEmoteForCharacter = LogicDataTables::getDefaultEmoteForCharacter(1, a2, 1);
  v9 = *(a1 + 12);
  OwnedEmoteForBattleCategory = DefaultEmoteForCharacter;
  if ( v9 < 1 )
    return OwnedEmoteForBattleCategory;
  for ( i = *a1; ; ++i )
  {
    v11 = *i;
    if ( **i == OwnedEmoteForBattleCategory )
      break;
    if ( !--v9 )
      return OwnedEmoteForBattleCategory;
  }
  if ( !v11 || !VanityItemEntry::hasProp(v11, 3) )
    return OwnedEmoteForBattleCategory;
  else
    return LogicDataTables::getDefaultEmoteForCharacter(a3, a2, 0);
}

//----- (000000000090AF54) ----------------------------------------------------
_QWORD *__fastcall VanityItems::createBattleEmotes(__int64 a1, __int64 a2)
{
  _QWORD *v4; // x19
  __int64 EquippedEmoteForSlot; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0

  v4 = ___Znwm(8u);
  LogicBattleEmotes::LogicBattleEmotes(v4);
  EquippedEmoteForSlot = VanityItems::getEquippedEmoteForSlot(a1, a2, 1);
  LogicBattleEmotes::setEmote(v4, EquippedEmoteForSlot, 1);
  v6 = VanityItems::getEquippedEmoteForSlot(a1, a2, 2);
  LogicBattleEmotes::setEmote(v4, v6, 2);
  v7 = VanityItems::getEquippedEmoteForSlot(a1, a2, 3);
  LogicBattleEmotes::setEmote(v4, v7, 3);
  v8 = VanityItems::getEquippedEmoteForSlot(a1, a2, 4);
  LogicBattleEmotes::setEmote(v4, v8, 4);
  v9 = VanityItems::getEquippedEmoteForSlot(a1, a2, 5);
  LogicBattleEmotes::setEmote(v4, v9, 5);
  return v4;
}

//----- (0000000000940C78) ----------------------------------------------------
void __fastcall VanityItems::setBoolProp(__int64 a1, __int64 a2, int a3, char a4)
{
  __int64 v4; // x9
  _QWORD **i; // x10
  _QWORD *v6; // x0

  v4 = *(a1 + 12);
  if ( v4 >= 1 )
  {
    for ( i = *a1; ; ++i )
    {
      v6 = *i;
      if ( **i == a2 )
        break;
      if ( !--v4 )
        return;
    }
    if ( v6 )
    {
      if ( (a4 & 1) != 0 )
        VanityItemEntry::setProp(v6, a3, a4 & 1);
      else
        VanityItemEntry::removeProp(v6, a3);
    }
  }
}

//----- (0000000000945350) ----------------------------------------------------
__int64 __fastcall VanityItems::getBattleCategoryForSlot(int a1)
{
  if ( (a1 - 1) > 4 )
    return 4;
  else
    return switch_table__ZN11VanityItems24getOldSystemEmoteForSlotEPK18LogicCharacterDatai_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12062[a1 - 1];
}
// E1C4CC: using guessed type unsigned int switch_table__ZN11VanityItems24getOldSystemEmoteForSlotEPK18LogicCharacterDatai_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12062[5];

//----- (0000000000957310) ----------------------------------------------------
__int64 __fastcall VanityItems::getEquippedEmoteForSlot(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // x24
  __int64 *v7; // x23
  __int64 v8; // x22
  __int64 v9; // x24
  __int64 *v10; // x23

  if ( *(a1 + 12) < 1 )
    return VanityItems::getOldSystemEmoteForSlot(a1, a2, a3);
  if ( a3 <= 3 )
  {
    v9 = 0;
    while ( 1 )
    {
      v10 = *(*a1 + 8 * v9);
      if ( LogicData::getDataType(*v10) == 52 )
      {
        v8 = *v10;
        if ( (LogicEmoteData::getCharacter(*v10) == a2 || LogicEmoteData::getIsDefaultBattleEmote(v8))
          && VanityItemEntry::getInt(v10, 3) == a3 )
        {
          break;
        }
      }
      if ( ++v9 >= *(a1 + 12) )
        return VanityItems::getOldSystemEmoteForSlot(a1, a2, a3);
    }
  }
  else
  {
    v6 = 0;
    while ( 1 )
    {
      v7 = *(*a1 + 8 * v6);
      if ( LogicData::getDataType(*v7) == 52 )
      {
        v8 = *v7;
        if ( (!LogicEmoteData::getCharacter(*v7)
           || LogicEmoteData::getCharacter(v8) == a2
           || LogicEmoteData::getIsDefaultBattleEmote(v8))
          && VanityItemEntry::getInt(v7, 3) == a3 )
        {
          break;
        }
      }
      if ( ++v6 >= *(a1 + 12) )
        return VanityItems::getOldSystemEmoteForSlot(a1, a2, a3);
    }
  }
  return v8;
}

//----- (000000000095EAF8) ----------------------------------------------------
__int64 __fastcall VanityItems::getOwnedEmoteForBattleCategory(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // x25
  __int64 v7; // x20
  __int64 *v8; // x23
  __int64 v9; // x24
  __int64 v10; // x24
  __int64 *v11; // x22
  __int64 v12; // x23
  __int64 v13; // x24
  __int64 *v14; // x21
  __int64 v15; // x23

  if ( *(a1 + 12) < 1 )
    return 0;
  if ( a2 )
  {
    if ( a3 == 4 )
    {
      v13 = 0;
      v7 = 0;
      do
      {
        v14 = *(*a1 + 8 * v13);
        if ( LogicData::getDataType(*v14) == 52 )
        {
          v15 = *v14;
          if ( LogicEmoteData::getBattleCategory(*v14) == 4
            && LogicEmoteData::getCharacter(v15) == a2
            && VanityItemEntry::getBool(v14, 2) )
          {
            v7 = v15;
          }
        }
        ++v13;
      }
      while ( v13 < *(a1 + 12) );
    }
    else
    {
      v6 = 0;
      v7 = 0;
      do
      {
        v8 = *(*a1 + 8 * v6);
        if ( LogicData::getDataType(*v8) == 52 )
        {
          v9 = *v8;
          if ( LogicEmoteData::getBattleCategory(*v8) == a3
            && LogicEmoteData::getCharacter(v9) == a2
            && (!v7 || VanityItemEntry::getBool(v8, 2)) )
          {
            v7 = v9;
          }
        }
        ++v6;
      }
      while ( v6 < *(a1 + 12) );
    }
  }
  else
  {
    v10 = 0;
    v7 = 0;
    do
    {
      v11 = *(*a1 + 8 * v10);
      if ( LogicData::getDataType(*v11) == 52 )
      {
        v12 = *v11;
        if ( LogicEmoteData::getBattleCategory(*v11) == a3
          && !LogicEmoteData::getCharacter(v12)
          && LogicEmoteData::getIsDefaultBattleEmote(v12)
          && (a3 != 4 && !v7 || VanityItemEntry::getBool(v11, 2)) )
        {
          v7 = v12;
        }
      }
      ++v10;
    }
    while ( v10 < *(a1 + 12) );
  }
  return v7;
}
