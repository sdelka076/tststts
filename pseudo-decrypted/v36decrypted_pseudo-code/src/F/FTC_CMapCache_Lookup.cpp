//
// Group: FTC_CMapCache_Lookup
// Total functions: 2
//

//----- (0000000000181E70) ----------------------------------------------------
// attributes: thunk
FT_UInt __fastcall __FTC_CMapCache_Lookup(
        FTC_CMapCache cmap_cache,
        FTC_FaceID face_id,
        FT_Int cmap_index,
        FT_UInt32 char_code)
{
  return _FTC_CMapCache_Lookup(cmap_cache, face_id, cmap_index, char_code);
}

//----- (0000000000ADC080) ----------------------------------------------------
FT_UInt __fastcall _FTC_CMapCache_Lookup(
        FTC_CMapCache cmap_cache,
        FTC_FaceID face_id,
        FT_Int cmap_index,
        FT_UInt32 char_code)
{
  unsigned __int64 StatusReg; // x23
  unsigned int v5; // w24
  __int64 v6; // x10
  FT_Offset v7; // x8
  FT_Offset v8; // x11
  FTC_NodeRec_ **v12; // x9
  FTC_NodeRec_ *v13; // x10
  FTC_Node v14; // x25
  FTC_NodeRec_ **p_link; // x11
  __int64 v16; // x8
  FTC_NodeRec_ *v17; // x9
  FTC_MruNode next; // x10
  FTC_MruNodeRec_ *prev; // x11
  FTC_Node *v20; // x10
  FT_UInt32 v21; // w8
  FT_UInt Char_Index; // w22
  __int64 v24; // x9
  FTC_NodeRec_ *v25; // x10
  FTC_Node v26; // x1
  FTC_Node v27; // x8
  FTC_MruNode v28; // x11
  FTC_MruNodeRec_ *v29; // x12
  FTC_Node *v30; // x11
  FT_FaceRec_ *hash; // x21
  FT_CharMapRec_ *charmap; // x20
  FT_CharMapRec_ *v33; // x1
  FTC_Node v34; // [xsp+0h] [xbp-60h] BYREF
  FTC_FaceID query; // [xsp+8h] [xbp-58h] BYREF
  unsigned int v36; // [xsp+10h] [xbp-50h]
  FT_UInt32 v37; // [xsp+14h] [xbp-4Ch]
  __int64 v38; // [xsp+18h] [xbp-48h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  if ( cmap_index >= 0 )
    v5 = cmap_index;
  else
    v5 = 0;
  v38 = *(StatusReg + 40);
  if ( !cmap_cache )
    return 0;
  query = face_id;
  v36 = v5;
  v37 = char_code;
  v6 = *(cmap_cache + 1);
  v7 = ((face_id >> 3) ^ (face_id << 7)) + (char_code >> 7) + 211 * v5;
  v8 = v7 & v6;
  if ( (v7 & v6) < *cmap_cache )
    v8 = v7 & ((2 * v6) | 1);
  v12 = (*(cmap_cache + 2) + 8 * v8);
  v13 = *v12;
  v34 = v13;
  if ( v13 )
  {
    v14 = v13;
    p_link = v12;
    while ( v14->hash != v7
         || v14[1].mru.next != face_id
         || LODWORD(v14[1].mru.prev) != v5
         || char_code - HIDWORD(v14[1].mru.prev) >= 0x80 )
    {
      p_link = &v14->link;
      v14 = v14->link;
      if ( !v14 )
      {
        v34 = 0;
        goto NewNode_;
      }
    }
    v34 = v14;
    if ( v14 != v13 )
    {
      *p_link = v14->link;
      v14->link = *v12;
      *v12 = v14;
    }
    v16 = *(cmap_cache + 11);
    v17 = *(v16 + 16);
    if ( v14 != v17 )
    {
      next = v14->mru.next;
      prev = v14->mru.prev;
      prev->next = v14->mru.next;
      next->prev = prev;
      v20 = v17->mru.prev;
      *v20 = v14;
      v17->mru.prev = &v14->mru;
      v14->mru.next = &v17->mru;
      v14->mru.prev = v20;
      *(v16 + 16) = v14;
    }
  }
  else
  {
NewNode_:
    if ( _FTC_Cache_NewNode(cmap_cache, v7, &query, &v34) )
      return 0;
    v14 = v34;
  }
  v21 = char_code - HIDWORD(v14[1].mru.prev);
  if ( v21 > 0x7F )
    return 0;
  Char_Index = *(&v14[1].link + v21);
  if ( Char_Index != 0xFFFF )
    return Char_Index;
  v24 = *(cmap_cache + 11);
  if ( !v24 )
    return 0;
  v25 = *(v24 + 192);
  v26 = v14[1].mru.next;
  if ( v25 )
  {
    v27 = *(v24 + 192);
    while ( v27->link != v26 )
    {
      v27 = v27->mru.next;
      if ( v27 == v25 )
        goto LABEL_30;
    }
    if ( v27 == v25 )
    {
      v27 = *(v24 + 192);
    }
    else
    {
      v28 = v27->mru.next;
      v29 = v27->mru.prev;
      v29->next = v27->mru.next;
      v28->prev = v29;
      v30 = v25->mru.prev;
      *v30 = v27;
      v25->mru.prev = &v27->mru;
      v27->mru.next = &v25->mru;
      v27->mru.prev = v30;
      *(v24 + 192) = v27;
    }
    v34 = v27;
    goto LABEL_36;
  }
LABEL_30:
  if ( _FTC_MruList_New((v24 + 184), v26, &v34) )
    return 0;
  v27 = v34;
LABEL_36:
  hash = v27->hash;
  if ( v5 >= hash->num_charmaps )
  {
    Char_Index = 0;
  }
  else if ( cmap_index < 0 || (charmap = hash->charmap, v33 = hash->charmaps[v5], charmap == v33) )
  {
    Char_Index = __FT_Get_Char_Index(hash, char_code);
  }
  else
  {
    __FT_Set_Charmap(hash, v33);
    Char_Index = __FT_Get_Char_Index(hash, char_code);
    __FT_Set_Charmap(hash, charmap);
  }
  *(&v14[1].link + char_code - HIDWORD(v14[1].mru.prev)) = Char_Index;
  return Char_Index;
}
