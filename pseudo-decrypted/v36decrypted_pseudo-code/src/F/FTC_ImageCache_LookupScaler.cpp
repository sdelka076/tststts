//
// Group: FTC_ImageCache_LookupScaler
// Total functions: 2
//

//----- (0000000000180620) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FTC_ImageCache_LookupScaler(
        FTC_ImageCache cache,
        FTC_Scaler scaler,
        FT_ULong load_flags,
        FT_UInt gindex,
        FT_Glyph *aglyph,
        FTC_Node *anode)
{
  return _FTC_ImageCache_LookupScaler(cache, scaler, load_flags, gindex, aglyph, anode);
}

//----- (0000000000ADC9C8) ----------------------------------------------------
FT_Error __fastcall _FTC_ImageCache_LookupScaler(
        FTC_ImageCache cache,
        FTC_Scaler scaler,
        FT_ULong load_flags,
        FT_UInt gindex,
        FT_Glyph *aglyph,
        FTC_Node *anode)
{
  FT_Error v6; // w25
  int v9; // w24
  __int128 v11; // q0
  __int128 v12; // q1
  unsigned __int64 v13; // x28
  int v14; // w19
  __int64 v15; // x27
  __int64 v16; // x15
  FTC_MruNodeRec_ *v17; // x9
  FTC_MruNode v18; // x22
  int prev; // w12
  __int64 v20; // x20
  FT_Error v21; // w0
  int v22; // w8
  __int64 v23; // x10
  FT_Offset v24; // x1
  FT_Offset v25; // x11
  FTC_NodeRec_ **v26; // x9
  FTC_NodeRec_ *v27; // x10
  FTC_Node v28; // x24
  FTC_NodeRec_ **p_link; // x11
  __int64 v30; // x9
  FTC_NodeRec_ *v31; // x10
  FTC_MruNode v32; // x11
  FTC_MruNodeRec_ *v33; // x12
  FTC_Node *v34; // x11
  FT_Error v35; // w0
  int v36; // w8
  FTC_Node *v37; // x9
  FTC_MruNode v38; // x8
  FTC_MruNodeRec_ *v39; // x10
  FTC_MruNodeRec_ *v40; // x9
  bool v41; // zf
  void (__fastcall *v42)(FTC_MruNode, _QWORD); // x8
  FT_MemoryRec_ *v43; // x23
  FTC_MruNode next; // x8
  FTC_MruNodeRec_ *v46; // x10
  FTC_MruNodeRec_ *v47; // x8
  FTC_Node v49; // [xsp+10h] [xbp-A0h] BYREF
  FTC_MruNode v50; // [xsp+18h] [xbp-98h] BYREF
  FT_UInt key; // [xsp+20h] [xbp-90h] BYREF
  FTC_MruNode v52; // [xsp+28h] [xbp-88h]
  __int128 v53; // [xsp+30h] [xbp-80h]
  __int128 v54; // [xsp+40h] [xbp-70h]
  int v55; // [xsp+50h] [xbp-60h]
  __int64 v56; // [xsp+58h] [xbp-58h]

  v6 = 6;
  v56 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !scaler || !aglyph )
    return v6;
  v9 = load_flags;
  *aglyph = 0;
  if ( anode )
    *anode = 0;
  v12 = *&scaler->face_id;
  v11 = *&scaler->pixel;
  v55 = load_flags;
  v53 = v12;
  v54 = v11;
  v13 = v12;
  v14 = HIDWORD(v12);
  v15 = DWORD2(v12);
  if ( v11 )
    v16 = 0;
  else
    v16 = (61 * DWORD2(v54)) ^ (33 * DWORD1(v54));
  key = gindex;
  v17 = *(cache + 16);
  if ( v17 )
  {
    v18 = *(cache + 16);
    while ( 1 )
    {
      if ( *&v18[2].prev == v12 )
      {
        prev = v18[3].prev;
        if ( (prev != 0) != (v11 == 0)
          && (prev || HIDWORD(v18[3].prev) == DWORD1(v54) && LODWORD(v18[4].next) == DWORD2(v54))
          && LODWORD(v18[4].prev) == load_flags )
        {
          break;
        }
      }
      v18 = v18->next;
      if ( v18 == v17 )
        goto LABEL_18;
    }
    if ( v18 != v17 )
    {
      next = v18->next;
      v46 = v18->prev;
      v46->next = v18->next;
      next->prev = v46;
      v47 = v17->prev;
      v47->next = v18;
      v17->prev = v18;
      v18->next = v17;
      v18->prev = v47;
      *(cache + 16) = v18;
    }
    v50 = v18;
    v52 = v18;
  }
  else
  {
LABEL_18:
    v20 = v16;
    v21 = _FTC_MruList_New((cache + 120), &key, &v50);
    v18 = v50;
    v52 = v50;
    if ( v21 )
      return v21;
    v16 = v20;
  }
  v22 = LODWORD(v18[1].next) + 1;
  LODWORD(v18[1].next) = v22;
  v23 = *(cache + 1);
  v24 = (31 * v9) + gindex + v15 + ((v13 >> 3) ^ (v13 << 7)) + (7 * v14) + v16;
  v25 = v24 & v23;
  if ( (v24 & v23) < *cache )
    v25 = v24 & ((2 * v23) | 1);
  v26 = (*(cache + 2) + 8 * v25);
  v27 = *v26;
  v49 = v27;
  if ( v27 )
  {
    v28 = v27;
    p_link = v26;
    while ( v28->hash != v24 || v28[1].mru.next != v18 || LODWORD(v28[1].mru.prev) != key )
    {
      p_link = &v28->link;
      v28 = v28->link;
      if ( !v28 )
      {
        v49 = 0;
        goto NewNode_;
      }
    }
    v49 = v28;
    if ( v28 != v27 )
    {
      *p_link = v28->link;
      v28->link = *v26;
      *v26 = v28;
    }
    v30 = *(cache + 11);
    v31 = *(v30 + 16);
    if ( v28 == v31 )
    {
      v6 = 0;
    }
    else
    {
      v32 = v28->mru.next;
      v33 = v28->mru.prev;
      v6 = 0;
      v33->next = v28->mru.next;
      v32->prev = v33;
      v34 = v31->mru.prev;
      *v34 = v28;
      v31->mru.prev = &v28->mru;
      v28->mru.next = &v31->mru;
      v28->mru.prev = v34;
      *(v30 + 16) = v28;
    }
  }
  else
  {
NewNode_:
    v35 = _FTC_Cache_NewNode(cache, v24, &key, &v49);
    v28 = v49;
    v22 = v18[1].next;
    v6 = v35;
  }
  v36 = v22 - 1;
  LODWORD(v18[1].next) = v36;
  if ( v36 )
  {
    v37 = anode;
    if ( v6 )
      return v6;
    goto LABEL_46;
  }
  v38 = v18->next;
  v39 = v18->prev;
  v40 = *(cache + 16);
  v41 = v18->next == v18;
  v39->next = v18->next;
  v38->prev = v39;
  if ( v41 )
  {
    v38 = 0;
  }
  else if ( v40 != v18 )
  {
    goto LABEL_43;
  }
  *(cache + 16) = v38;
LABEL_43:
  v42 = *(cache + 22);
  v43 = *(cache + 23);
  --*(cache + 30);
  if ( v42 )
    v42(v18, *(cache + 17));
  __ft_mem_free(v43, v18);
  v37 = anode;
  if ( !v6 )
  {
LABEL_46:
    v6 = 0;
    *aglyph = v28[1].link;
    if ( v37 )
    {
      *v37 = v28;
      ++v28->ref_count;
    }
  }
  return v6;
}
