//
// Group: LogicDataTable
// Total functions: 27
//

//----- (0000000000255FCC) ----------------------------------------------------
__int64 __fastcall LogicDataTable::createReferences(__int64 result)
{
  __int64 v1; // x20
  __int64 v2; // x19
  __int64 i; // x21
  __int64 v4; // x0

  v1 = *(result + 20);
  if ( v1 >= 1 )
  {
    v2 = result;
    for ( i = 0; i != v1; ++i )
    {
      v4 = *(*(v2 + 8) + 8 * i);
      result = (*(*v4 + 32LL))(v4);
    }
  }
  return result;
}

//----- (000000000026A858) ----------------------------------------------------
__int64 __fastcall LogicDataTable::removeItem(__int64 result, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x11
  int v4; // w12
  __int64 v5; // x9
  unsigned int v6; // w13
  __int64 v7; // x10
  int v8; // w11
  unsigned __int64 v9; // x14
  __int64 v10; // x8
  __int64 v11; // x16
  _OWORD *v12; // x13
  unsigned __int64 v13; // x15
  int v14; // w11
  __int64 v15; // x9
  __int128 v16; // q1
  _QWORD *v17; // x8

  v2 = *(result + 20);
  if ( v2 >= 1 )
  {
    v3 = *(result + 8);
    v4 = v2 - 2;
    v5 = 0;
    v6 = v2 - 2;
    v7 = -v3;
    while ( *(v3 + 8 * v5) != a2 )
    {
      ++v5;
      --v6;
      v7 -= 8;
      if ( v5 >= v2 )
        return result;
    }
    *(result + 20) = v2 - 1;
    if ( v2 - 1 > v5 )
    {
      v8 = v2 - 1 - v5;
      if ( v8 >= 1 )
      {
        v9 = (v2 - v5 - 2) + 1LL;
        if ( v9 <= 3 )
        {
          v10 = -v7;
LABEL_13:
          v17 = (v10 + 8);
          do
          {
            --v8;
            *(v17 - 1) = *v17;
            ++v17;
          }
          while ( v8 > 0 );
          return result;
        }
        v11 = v6;
        v12 = (16 - v7);
        v13 = (v11 + 1) >> 2;
        v14 = ~(4 * v13) + v2;
        v10 = 32 * v13 - v7;
        v8 = v14 - v5;
        v15 = ((v4 - v5) + 1LL) & 0x1FFFFFFFCLL;
        do
        {
          v16 = *(v12 + 8);
          v15 -= 4;
          *(v12 - 1) = *(v12 - 8);
          *v12 = v16;
          v12 += 2;
        }
        while ( v15 );
        if ( v9 != (v9 & 0x1FFFFFFFCLL) )
          goto LABEL_13;
      }
    }
  }
  return result;
}

//----- (000000000029F394) ----------------------------------------------------
void __fastcall LogicDataTable::setTable(__int64 a1, __int64 a2)
{
  int v4; // w20
  int RowCount; // w22
  int v6; // w24
  __int64 v7; // x23
  __int64 v8; // x27
  _DWORD *CSVColumn; // x0
  int Size; // w26
  int v11; // w2
  __int64 v12; // x24
  __int64 RowAt; // x25
  __int64 v14; // x0
  int RowOffset; // w26
  _DWORD *v16; // x0
  int v17; // w24
  int v18; // w2
  __int64 v19; // x23
  __int64 v20; // x0
  int v21; // w24
  unsigned __int64 StatusReg; // [xsp+0h] [xbp-70h]
  _QWORD v23[3]; // [xsp+8h] [xbp-68h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v23[2] = *(StatusReg + 40);
  v4 = *(a1 + 20);
  *(a1 + 48) = a2;
  RowCount = CSVTable::getRowCount(a2);
  v6 = LogicMath::min(v4, RowCount);
  if ( v4 > RowCount )
  {
    CSVTable::getFileName(a2);
    String::format(v23, "Row was removed from %s. Unable to continue", StatusReg);
    Debugger::error(v23);
    String::~String(v23);
  }
  if ( v6 >= 1 )
  {
    v7 = 0;
    v8 = v6;
    do
    {
      v12 = *(*(a1 + 8) + 8 * v7);
      RowAt = CSVTable::getRowAt(a2, v7);
      if ( v7 >= RowCount - 1 )
      {
        CSVColumn = CSVTable::getCSVColumn(*(a1 + 48), 0);
        Size = CSVColumn::getSize(CSVColumn);
        v11 = Size - CSVRow::getRowOffset(RowAt);
        ++v7;
      }
      else
      {
        v14 = CSVTable::getRowAt(*(a1 + 48), ++v7);
        RowOffset = CSVRow::getRowOffset(v14);
        v11 = RowOffset - CSVRow::getRowOffset(RowAt);
      }
      LogicData::setCSVRow(v12, RowAt, v11);
    }
    while ( v7 != v8 );
  }
  if ( v4 < RowCount )
  {
    do
    {
      v19 = CSVTable::getRowAt(a2, v4);
      if ( v4 >= RowCount - 1 )
      {
        v16 = CSVTable::getCSVColumn(*(a1 + 48), 0);
        v17 = CSVColumn::getSize(v16);
        v18 = v17 - CSVRow::getRowOffset(v19);
        ++v4;
      }
      else
      {
        v20 = CSVTable::getRowAt(*(a1 + 48), ++v4);
        v21 = CSVRow::getRowOffset(v20);
        v18 = v21 - CSVRow::getRowOffset(v19);
      }
      LogicDataTable::addItem(a1, v19, v18);
    }
    while ( v4 != RowCount );
  }
}

//----- (00000000002AB00C) ----------------------------------------------------
__int64 __fastcall LogicDataTable::getItemByIdDontCrashIfNotFound(__int64 a1, int a2)
{
  unsigned int InstanceID; // w19
  int v4; // w21
  int v6; // [xsp+0h] [xbp-40h]
  _QWORD v7[3]; // [xsp+8h] [xbp-38h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 )
  {
    InstanceID = GlobalID::getInstanceID(a2);
    v4 = (*(*a1 + 32LL))(a1);
    if ( (InstanceID & 0x80000000) == 0 && InstanceID < v4 )
      return (*(*a1 + 40LL))(a1, InstanceID);
    (*(*a1 + 24LL))(a1);
    String::format(v7, "LogicDataTable::getItemById() - Instance id out of bounds! %d/%d %s", v6);
    Debugger::warning();
    String::~String(v7);
  }
  return 0;
}
// 2AB0BC: variable 'v6' is possibly undefined

//----- (00000000002D16E0) ----------------------------------------------------
__int64 __fastcall LogicDataTable::getCSVTableMutable(__int64 a1)
{
  return *(a1 + 48);
}

//----- (00000000003ACB4C) ----------------------------------------------------
// Alternative name is '_ZN14LogicDataTableC1EP8CSVTablei'
__int64 __fastcall LogicDataTable::LogicDataTable(__int64 result, __int64 a2, int a3)
{
  __int64 **v3; // x23
  __int64 v4; // x20
  int RowCount; // w0
  int v7; // w21
  __int64 v8; // x0
  unsigned __int64 v9; // x0
  int v10; // w9
  __int64 *v11; // x8
  unsigned __int64 v12; // x22
  __int64 v13; // x10
  __int64 v14; // x11
  _QWORD *v15; // x10
  __int64 v16; // x10
  bool v17; // cc
  __int64 v18; // x10
  _OWORD *v19; // x14
  __int64 *v20; // x13
  __int128 *v21; // x8
  __int64 v22; // x15
  __int128 v23; // q0
  __int128 v24; // q1
  __int64 v25; // t1

  *result = off_D339F0;
  *(result + 8) = 0u;
  v3 = (result + 8);
  *(result + 24) = 0u;
  *(result + 20) = 0;
  *(result + 36) = 0;
  *(result + 40) = a3;
  *(result + 56) = 0;
  *(result + 48) = a2;
  if ( a2 )
  {
    v4 = result;
    RowCount = CSVTable::getRowCount(a2);
    if ( *(v4 + 16) >= RowCount )
      return LogicDataTable::loadTable(v4, a2);
    v7 = RowCount;
    if ( RowCount >> 61 )
      v8 = -1;
    else
      v8 = 8LL * RowCount;
    v9 = ___Znam(v8);
    v10 = *(v4 + 20);
    v11 = *(v4 + 8);
    v12 = v9;
    v13 = (v10 - 1);
    if ( v10 < 1 )
    {
LABEL_17:
      if ( v11 )
        ___ZdaPv(v11);
      *(v4 + 8) = v12;
      *(v4 + 16) = v7;
      return LogicDataTable::loadTable(v4, a2);
    }
    v14 = v13 + 1;
    if ( (v13 + 1) >= 4 )
    {
      v16 = 8 * v13 + 8;
      if ( v9 >= v11 + v16 || (v17 = v9 + v16 > v11, v15 = v9, !v17) )
      {
        v18 = v14 & 0x1FFFFFFFCLL;
        v19 = (v9 + 16);
        v10 -= v14 & 0xFFFFFFFC;
        v20 = &v11[v18];
        v15 = (v9 + v18 * 8);
        v21 = (v11 + 2);
        v22 = v14 & 0x1FFFFFFFCLL;
        do
        {
          v23 = *(v21 - 1);
          v24 = *v21;
          v22 -= 4;
          v21 += 2;
          *(v19 - 1) = v23;
          *v19 = v24;
          v19 += 2;
        }
        while ( v22 );
        v11 = v20;
        if ( v14 == (v14 & 0x1FFFFFFFCLL) )
          goto LABEL_16;
      }
    }
    else
    {
      v15 = v9;
    }
    do
    {
      v25 = *v11++;
      --v10;
      *v15++ = v25;
    }
    while ( v10 > 0 );
LABEL_16:
    v11 = *v3;
    goto LABEL_17;
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D339F0: using guessed type void (__fastcall *off_D339F0[2])(LogicDataTable *__hidden this);

//----- (000000000041154C) ----------------------------------------------------
__int64 LogicDataTable::isCombinedDataTable()
{
  return 0;
}

//----- (0000000000440430) ----------------------------------------------------
__int64 __fastcall LogicDataTable::getItemCount(__int64 a1)
{
  return *(a1 + 20);
}

//----- (0000000000452AA4) ----------------------------------------------------
__int64 __fastcall LogicDataTable::getItemById(__int64 a1, int a2)
{
  unsigned int InstanceID; // w19
  int v4; // w21
  int v6; // [xsp+0h] [xbp-40h]
  _QWORD v7[3]; // [xsp+8h] [xbp-38h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 )
  {
    InstanceID = GlobalID::getInstanceID(a2);
    v4 = (*(*a1 + 32LL))(a1);
    if ( (InstanceID & 0x80000000) == 0 && InstanceID < v4 )
      return (*(*a1 + 40LL))(a1, InstanceID);
    (*(*a1 + 24LL))(a1);
    String::format(v7, "LogicDataTable::getItemById() - Instance id out of bounds! %d/%d %s", v6);
    Debugger::warning();
    String::~String(v7);
  }
  return 0;
}
// 452B54: variable 'v6' is possibly undefined

//----- (000000000050F1BC) ----------------------------------------------------
__int64 __fastcall LogicDataTable::getItemAt(__int64 a1, int a2)
{
  return *(*(a1 + 8) + 8LL * a2);
}

//----- (000000000050F6AC) ----------------------------------------------------
__int64 __fastcall LogicDataTable::setUsedInCombinedDataTable(__int64 result)
{
  *(result + 56) = 1;
  return result;
}

//----- (000000000051D5B4) ----------------------------------------------------
__int64 __fastcall LogicDataTable::getCSVTable(__int64 a1)
{
  return *(a1 + 48);
}

//----- (000000000051D9A0) ----------------------------------------------------
__int64 __fastcall LogicDataTable::loadTable(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  int v4; // w24
  int v5; // w20
  int v6; // w21
  _DWORD *CSVColumn; // x0
  int Size; // w23
  int v9; // w2
  __int64 RowAt; // x22
  __int64 v11; // x0
  int RowOffset; // w23

  *(a1 + 48) = a2;
  result = CSVTable::getRowCount(a2);
  v4 = result - 1;
  if ( result >= 1 )
  {
    v5 = result;
    v6 = 0;
    do
    {
      RowAt = CSVTable::getRowAt(*(a1 + 48), v6);
      if ( v6 >= v4 )
      {
        CSVColumn = CSVTable::getCSVColumn(*(a1 + 48), 0);
        Size = CSVColumn::getSize(CSVColumn);
        v9 = Size - CSVRow::getRowOffset(RowAt);
        ++v6;
      }
      else
      {
        v11 = CSVTable::getRowAt(*(a1 + 48), ++v6);
        RowOffset = CSVRow::getRowOffset(v11);
        v9 = RowOffset - CSVRow::getRowOffset(RowAt);
      }
      result = LogicDataTable::addItem(a1, RowAt, v9);
    }
    while ( v6 != v5 );
  }
  return result;
}

//----- (000000000055E504) ----------------------------------------------------
__int64 __fastcall LogicDataTable::getTableIndex(__int64 a1)
{
  return *(a1 + 40);
}

//----- (00000000005851A0) ----------------------------------------------------
double __fastcall LogicDataTable::destruct(__int64 a1)
{
  __int64 v1; // x21
  __int64 v3; // x8
  __int64 v4; // x20

  v1 = *(a1 + 20);
  if ( v1 >= 1 )
  {
    do
    {
      v3 = *(a1 + 8) + 8 * v1;
      v4 = *(v3 - 8);
      --v1;
      if ( v4 )
      {
        (*(*v4 + 16LL))(*(v3 - 8));
        (*(*v4 + 8LL))(v4);
      }
    }
    while ( v1 > 0 );
  }
  *(a1 + 48) = 0;
  *(a1 + 20) = 0;
  *(a1 + 36) = 0xFFFFFFFF00000000LL;
  *(a1 + 56) = 0;
  return NAN;
}

//----- (000000000060D1A8) ----------------------------------------------------
__int64 __fastcall LogicDataTable::isUsedInCombinedDataTable(__int64 a1)
{
  return *(a1 + 56);
}

//----- (0000000000675BBC) ----------------------------------------------------
_QWORD *__fastcall LogicDataTable::addItem(__int64 a1, __int64 a2, int a3)
{
  _QWORD *Item; // x20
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
  __int64 v27; // x8

  Item = LogicDataTable::createItem(a1, a2);
  LogicData::setCSVRow(Item, a2, a3);
  v7 = *(a1 + 20);
  if ( v7 != *(a1 + 16) )
    goto LABEL_22;
  v8 = 2 * v7 ? 2 * v7 : 5;
  if ( v7 >= v8 )
    goto LABEL_22;
  if ( v8 >> 61 )
    v9 = -1;
  else
    v9 = 8LL * v8;
  v10 = ___Znam(v9);
  v11 = *(a1 + 8);
  v12 = (v7 - 1);
  v13 = v10;
  if ( v7 >= 1 )
  {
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
          goto LABEL_18;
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
LABEL_18:
    v11 = *(a1 + 8);
  }
  if ( v11 )
  {
    ___ZdaPv(v11);
    v7 = *(a1 + 20);
  }
  *(a1 + 8) = v13;
  *(a1 + 16) = v8;
LABEL_22:
  v27 = *(a1 + 8);
  *(a1 + 20) = v7 + 1;
  *(v27 + 8LL * v7) = Item;
  return Item;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000069D8CC) ----------------------------------------------------
__int64 __fastcall LogicDataTable::createReferences2(__int64 result)
{
  __int64 v1; // x20
  __int64 v2; // x19
  __int64 i; // x21
  __int64 v4; // x0

  v1 = *(result + 20);
  if ( v1 >= 1 )
  {
    v2 = result;
    for ( i = 0; i != v1; ++i )
    {
      v4 = *(*(v2 + 8) + 8 * i);
      result = (*(*v4 + 40LL))(v4);
    }
  }
  return result;
}

//----- (00000000006D7EC0) ----------------------------------------------------
_QWORD *__fastcall LogicDataTable::createItem(__int64 a1, __int64 a2)
{
  int v3; // w0
  _QWORD *v5; // x21
  _QWORD v7[2]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v8[3]; // [xsp+18h] [xbp-38h] BYREF

  v8[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 40);
  switch ( v3 )
  {
    case 1:
      v5 = ___Znwm(0x120u);
      LogicLocaleData::LogicLocaleData(v5, a2, a1);
      break;
    case 2:
      v5 = ___Znwm(0xF0u);
      LogicBillingPackagesData::LogicBillingPackagesData(v5, a2, a1);
      break;
    case 3:
    case 9:
      v5 = ___Znwm(0xA8u);
      LogicGlobalData::LogicGlobalData(v5, a2, a1);
      break;
    case 4:
      v5 = ___Znwm(0x58u);
      LogicSoundData::LogicSoundData(v5, a2, a1);
      break;
    case 5:
      v5 = ___Znwm(0x58u);
      LogicResourceData::LogicResourceData(v5, a2, a1);
      break;
    case 6:
      v5 = ___Znwm(0x1B0u);
      LogicProjectileData::LogicProjectileData(v5, a2, a1);
      break;
    case 7:
      v5 = ___Znwm(0xD8u);
      LogicEffectData::LogicEffectData(v5, a2, a1);
      break;
    case 8:
      v5 = ___Znwm(0x58u);
      LogicAllianceBadgeData::LogicAllianceBadgeData(v5, a2, a1);
      break;
    case 10:
      v5 = ___Znwm(0x60u);
      LogicParticleEmitterData::LogicParticleEmitterData(v5, a2, a1);
      break;
    case 11:
      v5 = ___Znwm(0x58u);
      LogicHealthBarData::LogicHealthBarData(v5, a2, a1);
      break;
    case 12:
      v5 = ___Znwm(0x60u);
      LogicMusicData::LogicMusicData(v5, a2, a1);
      break;
    case 13:
    case 19:
    case 55:
      v5 = ___Znwm(0x58u);
      LogicData::LogicData(v5, a2, a1);
      break;
    case 14:
      v5 = ___Znwm(0x70u);
      LogicRegionData::LogicRegionData(v5, a2, a1);
      break;
    case 15:
      v5 = ___Znwm(0x68u);
      LogicLocationData::LogicLocationData(v5, a2, a1);
      break;
    case 16:
      v5 = ___Znwm(0x1E0u);
      LogicCharacterData::LogicCharacterData(v5, a2, a1);
      break;
    case 17:
      v5 = ___Znwm(0xE0u);
      LogicAreaEffectData::LogicAreaEffectData(v5, a2, a1);
      break;
    case 18:
      v5 = ___Znwm(0xB8u);
      LogicItemData::LogicItemData(v5, a2, a1);
      break;
    case 20:
      v5 = ___Znwm(0xD8u);
      LogicSkillData::LogicSkillData(v5, a2, a1);
      break;
    case 21:
      v5 = ___Znwm(0x70u);
      LogicCampaignData::LogicCampaignData(v5, a2, a1);
      break;
    case 22:
      v5 = ___Znwm(0x60u);
      LogicBossData::LogicBossData(v5, a2, a1);
      break;
    case 23:
      v5 = ___Znwm(0x98u);
      LogicCardData::LogicCardData(v5, a2, a1);
      break;
    case 24:
      v5 = ___Znwm(0xA0u);
      LogicAnimationData::LogicAnimationData(v5, a2, a1);
      break;
    case 25:
      v5 = ___Znwm(0x68u);
      LogicAllianceRoleData::LogicAllianceRoleData(v5, a2, a1);
      break;
    case 26:
      v5 = ___Znwm(0x58u);
      LogicTutorialStepData::LogicTutorialStepData(v5, a2, a1);
      break;
    case 27:
      v5 = ___Znwm(0x60u);
      LogicTileData::LogicTileData(v5, a2, a1);
      break;
    case 28:
      v5 = ___Znwm(0x60u);
      LogicPlayerThumbnailData::LogicPlayerThumbnailData(v5, a2, a1);
      break;
    case 29:
      v5 = ___Znwm(0xD8u);
      LogicSkinData::LogicSkinData(v5, a2, a1);
      break;
    case 30:
      v5 = ___Znwm(0x58u);
      LogicFaceData::LogicFaceData(v5, a2, a1);
      break;
    case 35:
      v5 = ___Znwm(0x58u);
      LogicPinData::LogicPinData(v5, a2, a1);
      break;
    case 36:
      v5 = ___Znwm(0x60u);
      LogicHintData::LogicHintData(v5, a2, a1);
      break;
    case 38:
      v5 = ___Znwm(0x58u);
      LogicSkinRarityData::LogicSkinRarityData(v5, a2, a1);
      break;
    case 39:
      v5 = ___Znwm(0x68u);
      LogicMilestone::LogicMilestone(v5, a2, a1);
      break;
    case 40:
      v5 = ___Znwm(0x58u);
      LogicMessageData::LogicMessageData(v5, a2, a1);
      break;
    case 41:
      v5 = ___Znwm(0x60u);
      LogicThemeData::LogicThemeData(v5, a2, a1);
      break;
    case 42:
      v5 = ___Znwm(0x78u);
      LogicLinkData::LogicLinkData(v5, a2, a1);
      break;
    case 43:
      v5 = ___Znwm(0x68u);
      LogicNameColorData::LogicNameColorData(v5, a2, a1);
      break;
    case 44:
      v5 = ___Znwm(0x1D0u);
      LogicSkinConfData::LogicSkinConfData(v5, a2, a1);
      break;
    case 45:
      v5 = ___Znwm(0x58u);
      LogicShopItemData::LogicShopItemData(v5, a2, a1);
      break;
    case 46:
      v5 = ___Znwm(0x60u);
      LogicColorGradientData::LogicColorGradientData(v5, a2, a1);
      break;
    case 47:
      v5 = ___Znwm(0x90u);
      LogicLocationThemeData::LogicLocationThemeData(v5, a2, a1);
      break;
    case 48:
      v5 = ___Znwm(0x70u);
      LogicGameModeVariationData::LogicGameModeVariationData(v5, a2, a1);
      break;
    case 49:
      v5 = ___Znwm(0xA0u);
      LogicChallengeData::LogicChallengeData(v5, a2, a1);
      break;
    case 50:
      v5 = ___Znwm(0x58u);
      LogicAccessoryData::LogicAccessoryData(v5, a2, a1);
      break;
    case 51:
      v5 = ___Znwm(0x68u);
      LogicLocalNotificationData::LogicLocalNotificationData(v5, a2, a1);
      break;
    case 52:
      v5 = ___Znwm(0x78u);
      LogicEmoteData::LogicEmoteData(v5, a2, a1);
      break;
    case 53:
      v5 = ___Znwm(0x58u);
      LogicEmoteBundleData::LogicEmoteBundleData(v5, a2, a1);
      break;
    case 54:
      v5 = ___Znwm(0x70u);
      LogicPlayerMapEnvironmentData::LogicPlayerMapEnvironmentData(v5, a2, a1);
      break;
    case 56:
      v5 = ___Znwm(0x68u);
      LogicSeasonalSkinSectionData::LogicSeasonalSkinSectionData(v5, a2, a1);
      break;
    case 57:
      v5 = ___Znwm(0x58u);
      LogicSkinCampaignData::LogicSkinCampaignData(v5, a2, a1);
      break;
    case 58:
      v5 = ___Znwm(0x58u);
      LogicRankedRankData::LogicRankedRankData(v5, a2, a1);
      break;
    case 59:
      v5 = ___Znwm(0x60u);
      LogicRankedLocationData::LogicRankedLocationData(v5, a2, a1);
      break;
    case 60:
      v5 = ___Znwm(0x58u);
      LogicCarryableData::LogicCarryableData(v5, a2, a1);
      break;
    default:
      String::valueOf(v3, v7);
      operator+("Invalid data table id: ", v7, v8);
      Debugger::error(v8);
      String::~String(v8);
      String::~String(v7);
      v5 = 0;
      break;
  }
  return v5;
}

//----- (000000000070A144) ----------------------------------------------------
__int64 __fastcall LogicDataTable::getDataByNameDontCrashIfNotFound(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x22
  __int64 v5; // x23
  __int64 v6; // x21
  void *Name; // x0

  if ( !*a2 )
    return 0;
  v2 = *(a1 + 20);
  if ( v2 < 1 )
    return 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(*(a1 + 8) + 8 * v5);
    Name = LogicData::getName(v6);
    if ( String::equals(Name, a2) )
      break;
    if ( v2 == ++v5 )
      return 0;
  }
  LogicData::markAsReferenced(v6);
  return v6;
}

//----- (000000000072E288) ----------------------------------------------------
__int64 __fastcall LogicDataTable::getTableName(__int64 a1)
{
  __int64 ParentNode; // x0

  ParentNode = CSVTable::getParentNode(*(a1 + 48));
  return CSVNode::getFileName(ParentNode);
}

//----- (00000000007BEB6C) ----------------------------------------------------
bool __fastcall LogicDataTable::contains(__int64 a1)
{
  return (*(*a1 + 56LL))(a1) != 0;
}

//----- (00000000007C2804) ----------------------------------------------------
__int64 __fastcall LogicDataTable::getDataByName(__int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 result; // x0
  const char *v6; // [xsp+0h] [xbp-60h]
  const char *v7; // [xsp+0h] [xbp-60h]
  const char *v8; // [xsp+8h] [xbp-58h] BYREF
  _QWORD v9[2]; // [xsp+18h] [xbp-48h] BYREF
  _QWORD v10[3]; // [xsp+28h] [xbp-38h] BYREF

  v10[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*a2 )
    return 0;
  result = (*(*a1 + 56LL))(a1);
  if ( a3 && !result )
  {
    (*(*a1 + 24LL))(a1);
    String::format(v10, "Can't find %s from %s", v6, v8);
    LogicData::getDebuggerName(a3, &v8);
    String::format(v9, ", needed by %s", v7);
    String::operator+=(v10, v9);
    String::~String(v9);
    String::~String(&v8);
    Debugger::error(v10);
    String::~String(v10);
    return 0;
  }
  return result;
}
// 7C288C: variable 'v6' is possibly undefined
// 7C28C0: variable 'v7' is possibly undefined

//----- (00000000007D9E1C) ----------------------------------------------------
__int64 __fastcall LogicDataTable::getIndexInTable(__int64 a1, __int64 a2)
{
  unsigned int v4; // w20

  if ( (*(*a1 + 32LL))(a1) < 1 )
  {
    return -1;
  }
  else
  {
    v4 = 0;
    while ( (*(*a1 + 40LL))(a1, v4) != a2 )
    {
      if ( ++v4 >= (*(*a1 + 32LL))(a1) )
        return -1;
    }
  }
  return v4;
}

//----- (00000000008B30F4) ----------------------------------------------------
__int64 __fastcall LogicDataTable::preCreateReferences(__int64 result)
{
  __int64 v1; // x21
  __int64 v2; // x19
  __int64 i; // x22
  __int64 v4; // x20

  v1 = *(result + 20);
  if ( v1 >= 1 )
  {
    v2 = result;
    for ( i = 0; i != v1; ++i )
    {
      v4 = *(*(v2 + 8) + 8 * i);
      LogicData::clearReferencedBoolean(v4);
      result = (*(*v4 + 24LL))(v4);
    }
  }
  return result;
}

//----- (0000000000A0F020) ----------------------------------------------------
void __fastcall LogicDataTable::~LogicDataTable(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0
  _QWORD *v5; // x19
  void *v6; // t1

  *a1 = off_D339F0;
  v3 = a1 + 3;
  v2 = a1[3];
  if ( v2 )
    ___ZdaPv(v2);
  *v3 = 0;
  v3[1] = 0;
  v6 = a1[1];
  v5 = a1 + 1;
  v4 = v6;
  if ( v6 )
    ___ZdaPv(v4);
  *v5 = 0;
  v5[1] = 0;
}
// D339F0: using guessed type void (__fastcall *off_D339F0[2])(LogicDataTable *__hidden this);

//----- (0000000000A52920) ----------------------------------------------------
void __fastcall LogicDataTable::~LogicDataTable(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0

  *a1 = off_D339F0;
  v3 = a1 + 3;
  v2 = a1[3];
  if ( v2 )
    ___ZdaPv(v2);
  *v3 = 0;
  v3[1] = 0;
  v4 = a1[1];
  if ( v4 )
    ___ZdaPv(v4);
  ___ZdlPv(a1);
}
// D339F0: using guessed type void (__fastcall *off_D339F0[2])(LogicDataTable *__hidden this);
