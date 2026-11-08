//
// Group: addFollowBoneToList
// Total functions: 1
//

//----- (000000000085CAC8) ----------------------------------------------------
__int64 __fastcall addFollowBoneToList(__int64 result, __int64 a2)
{
  __int64 v2; // x20
  __int64 FollowBone; // x0
  __int64 v5; // x21
  __int64 v6; // x23
  __int64 v7; // x22
  __int64 v8; // x0
  int v9; // w8
  __int64 v10; // x21
  int v11; // w8
  int v12; // w1
  __int64 v13; // x9
  int v14; // w21
  __int64 Effect; // x0

  if ( a2 )
  {
    v2 = result;
    if ( *LogicEffectData::getFollowBone(a2) )
    {
      FollowBone = LogicEffectData::getFollowBone(a2);
      if ( *(v2 + 12) < 1 )
        goto LABEL_9;
      v5 = FollowBone;
      v6 = 0;
      v7 = 0;
      while ( !String::equals(*v2 + v6, v5) )
      {
        ++v7;
        v6 += 16;
        if ( v7 >= *(v2 + 12) )
          goto LABEL_9;
      }
      if ( (v7 & 0x80000000) != 0 )
      {
LABEL_9:
        v8 = LogicEffectData::getFollowBone(a2);
        v9 = *(v2 + 12);
        v10 = v8;
        if ( v9 == *(v2 + 8) )
        {
          v11 = 2 * v9;
          if ( v11 )
            v12 = v11;
          else
            v12 = 5;
          LogicArrayList<String>::ensureCapacity(v2, v12);
          v9 = *(v2 + 12);
        }
        v13 = *v2;
        *(v2 + 12) = v9 + 1;
        String::operator=(v13 + 16LL * v9, v10);
      }
    }
    result = LogicEffectData::getRenderableCount(a2);
    if ( result >= 1 )
    {
      v14 = 0;
      do
      {
        Effect = LogicEffectData::getEffect(a2, v14);
        addFollowBoneToList(v2, Effect);
        ++v14;
        result = LogicEffectData::getRenderableCount(a2);
      }
      while ( v14 < result );
    }
  }
  return result;
}
