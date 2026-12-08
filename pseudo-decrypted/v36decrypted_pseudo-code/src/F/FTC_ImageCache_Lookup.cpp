//
// Group: FTC_ImageCache_Lookup
// Total functions: 1
//

//----- (0000000000ADC610) ----------------------------------------------------
FT_Error __fastcall _FTC_ImageCache_Lookup(
        FTC_ImageCache cache,
        FTC_ImageType type,
        FT_UInt gindex,
        FT_Glyph *aglyph,
        FTC_Node *anode)
{
  FTC_MruNode face_id; // x27
  FT_UInt height; // w19
  __int64 width; // x26
  FT_Int32 flags; // w28
  FTC_MruNodeRec_ *v12; // x8
  FTC_MruNode v13; // x22
  FTC_MruNode next; // x9
  FTC_MruNodeRec_ *prev; // x10
  FTC_MruNodeRec_ *v16; // x9
  FT_Error v17; // w0
  FT_Error v18; // w24
  int v19; // w8
  __int64 v20; // x10
  FT_Offset v21; // x1
  FT_Offset v22; // x11
  FTC_NodeRec_ **v23; // x9
  FTC_NodeRec_ *v24; // x10
  FTC_Node v25; // x26
  FTC_NodeRec_ **p_link; // x11
  __int64 v27; // x9
  FTC_NodeRec_ *v28; // x10
  FTC_MruNode v29; // x11
  FTC_MruNodeRec_ *v30; // x12
  FTC_Node *v31; // x11
  FT_Error v32; // w0
  int v33; // w8
  FTC_MruNode v34; // x8
  FTC_MruNodeRec_ *v35; // x10
  FTC_MruNodeRec_ *v36; // x9
  bool v37; // zf
  void (__fastcall *v38)(FTC_MruNode, _QWORD); // x8
  FT_MemoryRec_ *v39; // x23
  FTC_Node v42; // [xsp+10h] [xbp-A0h] BYREF
  FTC_MruNode v43; // [xsp+18h] [xbp-98h] BYREF
  FT_UInt key; // [xsp+20h] [xbp-90h] BYREF
  FTC_MruNode v45; // [xsp+28h] [xbp-88h]
  FTC_FaceID v46; // [xsp+30h] [xbp-80h]
  FT_UInt v47; // [xsp+38h] [xbp-78h]
  FT_UInt v48; // [xsp+3Ch] [xbp-74h]
  __int64 v49; // [xsp+40h] [xbp-70h]
  int v50; // [xsp+48h] [xbp-68h]
  FT_Int32 v51; // [xsp+50h] [xbp-60h]
  __int64 v52; // [xsp+58h] [xbp-58h]

  v52 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !aglyph )
    return 6;
  *aglyph = 0;
  if ( anode )
    *anode = 0;
  face_id = type->face_id;
  v46 = type->face_id;
  width = type->width;
  height = type->height;
  v47 = type->width;
  v48 = height;
  flags = type->flags;
  v49 = 1;
  v50 = 0;
  key = gindex;
  v51 = flags;
  v12 = *(cache + 16);
  if ( v12 )
  {
    v13 = *(cache + 16);
    while ( v13[2].prev != face_id
         || LODWORD(v13[3].next) != width
         || HIDWORD(v13[3].next) != height
         || !LODWORD(v13[3].prev)
         || LODWORD(v13[4].prev) != flags )
    {
      v13 = v13->next;
      if ( v13 == v12 )
        goto LABEL_15;
    }
    if ( v13 != v12 )
    {
      next = v13->next;
      prev = v13->prev;
      prev->next = v13->next;
      next->prev = prev;
      v16 = v12->prev;
      v16->next = v13;
      v12->prev = v13;
      v13->next = v12;
      v13->prev = v16;
      *(cache + 16) = v13;
    }
    v43 = v13;
    v45 = v13;
  }
  else
  {
LABEL_15:
    v17 = _FTC_MruList_New((cache + 120), &key, &v43);
    v13 = v43;
    v45 = v43;
    if ( v17 )
      return v17;
  }
  v19 = LODWORD(v13[1].next) + 1;
  LODWORD(v13[1].next) = v19;
  v20 = *(cache + 1);
  v21 = ((face_id >> 3) ^ (face_id << 7)) + gindex + width + 7 * height + (31 * flags);
  v22 = v21 & v20;
  if ( (v21 & v20) < *cache )
    v22 = v21 & ((2 * v20) | 1);
  v23 = (*(cache + 2) + 8 * v22);
  v24 = *v23;
  v42 = v24;
  if ( v24 )
  {
    v25 = v24;
    p_link = v23;
    while ( v25->hash != v21 || v25[1].mru.next != v13 || LODWORD(v25[1].mru.prev) != key )
    {
      p_link = &v25->link;
      v25 = v25->link;
      if ( !v25 )
      {
        v42 = 0;
        goto NewNode_;
      }
    }
    v42 = v25;
    if ( v25 != v24 )
    {
      *p_link = v25->link;
      v25->link = *v23;
      *v23 = v25;
    }
    v27 = *(cache + 11);
    v28 = *(v27 + 16);
    if ( v25 == v28 )
    {
      v18 = 0;
    }
    else
    {
      v29 = v25->mru.next;
      v30 = v25->mru.prev;
      v18 = 0;
      v30->next = v25->mru.next;
      v29->prev = v30;
      v31 = v28->mru.prev;
      *v31 = v25;
      v28->mru.prev = &v25->mru;
      v25->mru.next = &v28->mru;
      v25->mru.prev = v31;
      *(v27 + 16) = v25;
    }
  }
  else
  {
NewNode_:
    v32 = _FTC_Cache_NewNode(cache, v21, &key, &v42);
    v25 = v42;
    v19 = v13[1].next;
    v18 = v32;
  }
  v33 = v19 - 1;
  LODWORD(v13[1].next) = v33;
  if ( v33 )
  {
    if ( v18 )
      return v18;
    goto LABEL_43;
  }
  v34 = v13->next;
  v35 = v13->prev;
  v36 = *(cache + 16);
  v37 = v13->next == v13;
  v35->next = v13->next;
  v34->prev = v35;
  if ( v37 )
  {
    v34 = 0;
  }
  else if ( v36 != v13 )
  {
    goto LABEL_40;
  }
  *(cache + 16) = v34;
LABEL_40:
  v38 = *(cache + 22);
  v39 = *(cache + 23);
  --*(cache + 30);
  if ( v38 )
    v38(v13, *(cache + 17));
  __ft_mem_free(v39, v13);
  if ( !v18 )
  {
LABEL_43:
    *aglyph = v25[1].link;
    if ( anode )
    {
      *anode = v25;
      v18 = 0;
      ++v25->ref_count;
    }
    else
    {
      return 0;
    }
  }
  return v18;
}
