//
// Group: FTC_SBitCache_Lookup
// Total functions: 1
//

//----- (0000000000ADCD58) ----------------------------------------------------
FT_Error __fastcall _FTC_SBitCache_Lookup(
        FTC_SBitCache cache,
        FTC_ImageType type,
        FT_UInt gindex,
        FTC_SBit *ansbit,
        FTC_Node *anode)
{
  FTC_MruNode face_id; // x28
  FT_UInt height; // w21
  __int64 width; // x24
  FT_Int32 flags; // w26
  FTC_MruNodeRec_ *v11; // x8
  FTC_MruNode v12; // x23
  FTC_MruNode next; // x9
  FTC_MruNodeRec_ *prev; // x10
  FTC_MruNodeRec_ *v15; // x9
  FT_UInt v16; // w20
  FT_Error v17; // w0
  FT_Error v18; // w25
  __int64 v19; // x9
  FT_Offset v20; // x25
  __int64 v21; // x8
  FT_Offset v22; // x10
  FT_UInt v23; // w28
  FTC_Node *v24; // x21
  FTC_Node v25; // x24
  FTC_Node *p_link; // x26
  __int64 v27; // x9
  FT_Offset v28; // x10
  FTC_NodeRec_ *v29; // x8
  FTC_Node v30; // x9
  FT_Error v31; // w0
  int v32; // w8
  FTC_MruNode v33; // x8
  FTC_MruNodeRec_ *v34; // x10
  FTC_MruNodeRec_ *v35; // x9
  bool v36; // zf
  void (__fastcall *v37)(FTC_MruNode, _QWORD); // x8
  FT_MemoryRec_ *v38; // x26
  __int64 v40; // x8
  FTC_NodeRec_ *v41; // x9
  FTC_MruNode v42; // x10
  FTC_MruNodeRec_ *v43; // x11
  FTC_Node *v44; // x10
  FTC_Node v46; // [xsp+8h] [xbp-A8h] BYREF
  FTC_MruNode v47; // [xsp+10h] [xbp-A0h] BYREF
  FT_Bool list_changed[4]; // [xsp+1Ch] [xbp-94h] BYREF
  FT_UInt key; // [xsp+20h] [xbp-90h] BYREF
  FTC_MruNode v50; // [xsp+28h] [xbp-88h]
  FTC_FaceID v51; // [xsp+30h] [xbp-80h]
  FT_UInt v52; // [xsp+38h] [xbp-78h]
  FT_UInt v53; // [xsp+3Ch] [xbp-74h]
  __int64 v54; // [xsp+40h] [xbp-70h]
  int v55; // [xsp+48h] [xbp-68h]
  FT_Int32 v56; // [xsp+50h] [xbp-60h]
  __int64 v57; // [xsp+58h] [xbp-58h]

  v57 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( anode )
    *anode = 0;
  if ( !ansbit )
    return 6;
  *ansbit = 0;
  face_id = type->face_id;
  v51 = type->face_id;
  width = type->width;
  height = type->height;
  v52 = type->width;
  v53 = height;
  flags = type->flags;
  v54 = 1;
  v55 = 0;
  key = gindex;
  v56 = flags;
  v11 = *(cache + 16);
  if ( v11 )
  {
    v12 = *(cache + 16);
    while ( v12[2].prev != face_id
         || LODWORD(v12[3].next) != width
         || HIDWORD(v12[3].next) != height
         || !LODWORD(v12[3].prev)
         || LODWORD(v12[4].prev) != flags )
    {
      v12 = v12->next;
      if ( v12 == v11 )
        goto LABEL_15;
    }
    if ( v12 != v11 )
    {
      next = v12->next;
      prev = v12->prev;
      prev->next = v12->next;
      next->prev = prev;
      v15 = v11->prev;
      v15->next = v12;
      v11->prev = v12;
      v12->next = v11;
      v12->prev = v15;
      *(cache + 16) = v12;
    }
    v47 = v12;
    v50 = v12;
  }
  else
  {
LABEL_15:
    v16 = gindex;
    v17 = _FTC_MruList_New((cache + 120), &key, &v47);
    v12 = v47;
    v50 = v47;
    if ( v17 )
      return v17;
    gindex = v16;
  }
  ++LODWORD(v12[1].next);
  list_changed[0] = 0;
  v19 = *(cache + 1);
  v20 = ((face_id >> 3) ^ (face_id << 7)) + (gindex >> 4) + width + 7 * height + (31 * flags);
  v21 = *(cache + 2);
  v22 = v20 & v19;
  v23 = gindex;
  if ( (v20 & v19) < *cache )
    v22 = v20 & ((2 * v19) | 1);
  v24 = (v21 + 8 * v22);
  v25 = *v24;
  v46 = v25;
  if ( !v25 )
    goto NewNode_;
  p_link = (v21 + 8 * v22);
  while ( v25->hash != v20 || !_ftc_snode_compare(v25, &key, cache, list_changed) )
  {
    p_link = &v25->link;
    v25 = v25->link;
    if ( !v25 )
    {
      v46 = 0;
      goto NewNode_;
    }
  }
  v46 = v25;
  if ( list_changed[0] )
  {
    v27 = *(cache + 1);
    v28 = v20 & v27;
    if ( (v20 & v27) < *cache )
      v28 = v20 & ((2 * v27) | 1);
    v24 = (*(cache + 2) + 8 * v28);
    v29 = *v24;
    if ( *v24 != v25 )
    {
      v30 = *v24;
      while ( v30 )
      {
        p_link = &v30->link;
        v30 = v30->link;
        if ( v30 == v25 )
          goto LABEL_53;
      }
NewNode_:
      v31 = _FTC_Cache_NewNode(cache, v20, &key, &v46);
      v25 = v46;
      v18 = v31;
      goto Ok_;
    }
    v29 = v25;
    p_link = (*(cache + 2) + 8 * v28);
LABEL_53:
    if ( v25 != v29 )
      goto LABEL_54;
  }
  else if ( v25 != *v24 )
  {
LABEL_54:
    *p_link = v25->link;
    v25->link = *v24;
    *v24 = v25;
  }
  v40 = *(cache + 11);
  v41 = *(v40 + 16);
  if ( v25 == v41 )
  {
    v18 = 0;
  }
  else
  {
    v42 = v25->mru.next;
    v43 = v25->mru.prev;
    v18 = 0;
    v43->next = v25->mru.next;
    v42->prev = v43;
    v44 = v41->mru.prev;
    *v44 = v25;
    v41->mru.prev = &v25->mru;
    v25->mru.next = &v41->mru;
    v25->mru.prev = v44;
    *(v40 + 16) = v25;
  }
Ok_:
  v32 = LODWORD(v12[1].next) - 1;
  LODWORD(v12[1].next) = v32;
  if ( v32 )
  {
    if ( v18 )
      return v18;
    goto LABEL_47;
  }
  v33 = v12->next;
  v34 = v12->prev;
  v35 = *(cache + 16);
  v36 = v12->next == v12;
  v34->next = v12->next;
  v33->prev = v34;
  if ( v36 )
  {
    v33 = 0;
  }
  else if ( v35 != v12 )
  {
    goto LABEL_44;
  }
  *(cache + 16) = v33;
LABEL_44:
  v37 = *(cache + 22);
  v38 = *(cache + 23);
  --*(cache + 30);
  if ( v37 )
    v37(v12, *(cache + 17));
  __ft_mem_free(v38, v12);
  if ( !v18 )
  {
LABEL_47:
    v18 = 0;
    *ansbit = (&v25[1].hash + 3 * (v23 - LODWORD(v25[1].mru.prev)));
    if ( anode )
    {
      *anode = v25;
      ++v25->ref_count;
    }
  }
  return v18;
}
