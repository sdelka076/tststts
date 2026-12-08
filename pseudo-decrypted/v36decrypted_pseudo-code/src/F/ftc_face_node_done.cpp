//
// Group: ftc_face_node_done
// Total functions: 1
//

//----- (0000000000ADD574) ----------------------------------------------------
void __fastcall _ftc_face_node_done(FTC_MruNode ftcnode, FT_Pointer ftcmanager)
{
  FTC_MruNode v2; // x24
  FTC_MruNode next; // x25
  _QWORD *v4; // x21
  _QWORD *v7; // x8
  _QWORD *v8; // x9
  int v9; // w10
  _QWORD *v10; // x9
  void (__fastcall *v11)(_QWORD *, _QWORD); // x8
  FT_MemoryRec_ *v12; // x22
  _QWORD *v13; // x22
  _QWORD *v14; // x26
  _QWORD *v15; // x9
  _QWORD *v16; // x8
  bool v17; // zf
  _QWORD *v18; // x8
  void (__fastcall *v19)(_QWORD *, _QWORD); // x8
  FT_MemoryRec_ *v20; // x23

  v2 = ftcnode + 1;
  next = ftcnode[1].next;
  v4 = *(ftcmanager + 33);
  if ( v4 )
  {
    while ( v4[3] == next )
    {
      v7 = *v4;
      v8 = v4[1];
      *v8 = *v4;
      v7[1] = v8;
      v9 = *(ftcmanager + 64);
      if ( v7 == v4 )
        v10 = 0;
      else
        v10 = v7;
      v11 = *(ftcmanager + 39);
      v12 = *(ftcmanager + 40);
      *(ftcmanager + 33) = v10;
      *(ftcmanager + 64) = v9 - 1;
      if ( v11 )
        v11(v4, *(ftcmanager + 34));
      __ft_mem_free(v12, v4);
      v4 = *(ftcmanager + 33);
      if ( !v4 )
        goto LABEL_23;
    }
    v13 = *v4;
    if ( *v4 != v4 )
    {
      while ( 1 )
      {
        v14 = *v13;
        if ( v13[3] == next )
          break;
LABEL_13:
        v13 = v14;
        if ( v14 == v4 )
          goto LABEL_23;
      }
      v15 = v13[1];
      v16 = *(ftcmanager + 33);
      *v15 = v14;
      v14[1] = v15;
      if ( v14 == v13 )
      {
        v18 = 0;
      }
      else
      {
        v17 = v16 == v13;
        v18 = v14;
        if ( !v17 )
          goto LABEL_21;
      }
      *(ftcmanager + 33) = v18;
LABEL_21:
      v19 = *(ftcmanager + 39);
      v20 = *(ftcmanager + 40);
      --*(ftcmanager + 64);
      if ( v19 )
        v19(v13, *(ftcmanager + 34));
      __ft_mem_free(v20, v13);
      goto LABEL_13;
    }
  }
LABEL_23:
  __FT_Done_Face(ftcnode[1].prev);
  v2->next = 0;
  v2->prev = 0;
}
