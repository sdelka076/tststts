//
// Group: FTC_SBitCache_LookupScaler
// Total functions: 1
//

//----- (0000000000ADD104) ----------------------------------------------------
FT_Error __fastcall _FTC_SBitCache_LookupScaler(
        FTC_SBitCache cache,
        FTC_Scaler scaler,
        FT_ULong load_flags,
        FT_UInt gindex,
        FTC_SBit *ansbit,
        FTC_Node *anode)
{
  FTC_SBit *v7; // x20
  int v8; // w24
  FT_Error v10; // w25
  __int128 v11; // q0
  __int128 v12; // q1
  unsigned __int64 v13; // x21
  int v14; // w26
  __int64 v15; // x28
  unsigned int v16; // w15
  FTC_MruNodeRec_ *v17; // x9
  FTC_MruNode v18; // x23
  int prev; // w12
  unsigned int v21; // w20
  FT_Error v22; // w0
  __int64 v23; // x9
  FT_Offset v24; // x25
  __int64 v25; // x8
  FT_Offset v26; // x10
  FTC_Node *v27; // x21
  FTC_Node v28; // x24
  FTC_Node *p_link; // x26
  __int64 v30; // x9
  FT_Offset v31; // x10
  FTC_NodeRec_ *v32; // x8
  FTC_Node v33; // x9
  FT_Error v34; // w0
  int v35; // w8
  FT_UInt v36; // w10
  FTC_MruNode v37; // x8
  FTC_MruNodeRec_ *v38; // x10
  FTC_MruNodeRec_ *v39; // x9
  bool v40; // zf
  void (__fastcall *v41)(FTC_MruNode, _QWORD); // x8
  FT_MemoryRec_ *v42; // x26
  FTC_MruNode next; // x8
  FTC_MruNodeRec_ *v45; // x10
  FTC_MruNodeRec_ *v46; // x8
  __int64 v47; // x8
  FTC_NodeRec_ *v48; // x9
  FTC_MruNode v49; // x10
  FTC_MruNodeRec_ *v50; // x11
  FTC_Node *v51; // x10
  FTC_Node v53; // [xsp+18h] [xbp-A8h] BYREF
  FTC_MruNode v54; // [xsp+20h] [xbp-A0h] BYREF
  FT_Bool list_changed[4]; // [xsp+2Ch] [xbp-94h] BYREF
  FT_UInt key; // [xsp+30h] [xbp-90h] BYREF
  FTC_MruNode v57; // [xsp+38h] [xbp-88h]
  __int128 v58; // [xsp+40h] [xbp-80h]
  __int128 v59; // [xsp+50h] [xbp-70h]
  int v60; // [xsp+60h] [xbp-60h]
  __int64 v61; // [xsp+68h] [xbp-58h]

  v7 = ansbit;
  v8 = load_flags;
  v61 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( anode )
    *anode = 0;
  v10 = 6;
  if ( !scaler || !ansbit )
    return v10;
  *ansbit = 0;
  v12 = *&scaler->face_id;
  v11 = *&scaler->pixel;
  v60 = load_flags;
  v58 = v12;
  v59 = v11;
  v13 = v12;
  v14 = HIDWORD(v12);
  v15 = DWORD2(v12);
  if ( v11 )
    v16 = 0;
  else
    v16 = (61 * DWORD2(v59)) ^ (33 * DWORD1(v59));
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
          && (prev || HIDWORD(v18[3].prev) == DWORD1(v59) && LODWORD(v18[4].next) == DWORD2(v59))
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
      v45 = v18->prev;
      v45->next = v18->next;
      next->prev = v45;
      v46 = v17->prev;
      v46->next = v18;
      v17->prev = v18;
      v18->next = v17;
      v18->prev = v46;
      *(cache + 16) = v18;
    }
    v54 = v18;
    v57 = v18;
  }
  else
  {
LABEL_18:
    v21 = v16;
    v22 = _FTC_MruList_New((cache + 120), &key, &v54);
    v18 = v54;
    v57 = v54;
    if ( v22 )
      return v22;
    v16 = v21;
    v7 = ansbit;
  }
  ++LODWORD(v18[1].next);
  list_changed[0] = 0;
  v23 = *(cache + 1);
  v24 = (31 * v8) + (gindex >> 4) + v15 + ((v13 >> 3) ^ (v13 << 7)) + (7 * v14) + v16;
  v25 = *(cache + 2);
  v26 = v24 & v23;
  if ( (v24 & v23) < *cache )
    v26 = v24 & ((2 * v23) | 1);
  v27 = (v25 + 8 * v26);
  v28 = *v27;
  v53 = v28;
  if ( !v28 )
    goto NewNode_;
  p_link = (v25 + 8 * v26);
  while ( v28->hash != v24 || !_ftc_snode_compare(v28, &key, cache, list_changed) )
  {
    p_link = &v28->link;
    v28 = v28->link;
    if ( !v28 )
    {
      v53 = 0;
      goto NewNode_;
    }
  }
  v53 = v28;
  if ( list_changed[0] )
  {
    v30 = *(cache + 1);
    v31 = v24 & v30;
    if ( (v24 & v30) < *cache )
      v31 = v24 & ((2 * v30) | 1);
    v27 = (*(cache + 2) + 8 * v31);
    v32 = *v27;
    if ( *v27 != v28 )
    {
      v33 = *v27;
      while ( v33 )
      {
        p_link = &v33->link;
        v33 = v33->link;
        if ( v33 == v28 )
          goto LABEL_58;
      }
NewNode_:
      v34 = _FTC_Cache_NewNode(cache, v24, &key, &v53);
      v28 = v53;
      v10 = v34;
      goto LABEL_38;
    }
    v32 = v28;
    p_link = (*(cache + 2) + 8 * v31);
LABEL_58:
    if ( v28 != v32 )
      goto LABEL_59;
  }
  else if ( v28 != *v27 )
  {
LABEL_59:
    *p_link = v28->link;
    v28->link = *v27;
    *v27 = v28;
  }
  v47 = *(cache + 11);
  v48 = *(v47 + 16);
  if ( v28 == v48 )
  {
    v10 = 0;
  }
  else
  {
    v49 = v28->mru.next;
    v50 = v28->mru.prev;
    v10 = 0;
    v50->next = v28->mru.next;
    v49->prev = v50;
    v51 = v48->mru.prev;
    *v51 = v28;
    v48->mru.prev = &v28->mru;
    v28->mru.next = &v48->mru;
    v28->mru.prev = v51;
    *(v47 + 16) = v28;
  }
LABEL_38:
  v35 = LODWORD(v18[1].next) - 1;
  LODWORD(v18[1].next) = v35;
  if ( v35 )
  {
    v36 = gindex;
    if ( v10 )
      return v10;
    goto LABEL_49;
  }
  v37 = v18->next;
  v38 = v18->prev;
  v39 = *(cache + 16);
  v40 = v18->next == v18;
  v38->next = v18->next;
  v37->prev = v38;
  if ( v40 )
  {
    v37 = 0;
  }
  else if ( v39 != v18 )
  {
    goto LABEL_46;
  }
  *(cache + 16) = v37;
LABEL_46:
  v41 = *(cache + 22);
  v42 = *(cache + 23);
  --*(cache + 30);
  if ( v41 )
    v41(v18, *(cache + 17));
  __ft_mem_free(v42, v18);
  v36 = gindex;
  if ( !v10 )
  {
LABEL_49:
    v10 = 0;
    *v7 = (&v28[1].hash + 3 * (v36 - LODWORD(v28[1].mru.prev)));
    if ( anode )
    {
      *anode = v28;
      ++v28->ref_count;
    }
  }
  return v10;
}
