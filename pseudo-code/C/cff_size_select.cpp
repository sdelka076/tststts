//
// Group: cff_size_select
// Total functions: 1
//

//----- (0000000000A92034) ----------------------------------------------------
FT_Error __fastcall _cff_size_select(FT_Size size, FT_ULong strike_index)
{
  FT_FaceRec_ *face; // x0
  __int64 (**v4)(void); // x20
  FT_Module Module; // x0
  __int64 v6; // x0
  FT_Size_Internal internal; // x23
  __int64 v8; // x20
  _QWORD *data; // x22
  FT_Long v10; // x21
  int v11; // w24
  __int64 v12; // x8
  __int64 *v13; // x25
  __int64 v14; // x26
  FT_Fixed y_scale; // x2
  __int64 v16; // t1
  FT_Fixed x_scale; // x22
  FT_Long v18; // x23

  face = size->face;
  size[1].face = strike_index;
  __FT_Select_Metrics(face, strike_index);
  v4 = *(size->face[4].generic.data + 618);
  Module = __FT_Get_Module(size->face->driver->root.library, "pshinter");
  if ( v4 )
  {
    if ( Module )
    {
      if ( *v4 )
      {
        v6 = (*v4)();
        if ( v6 )
        {
          internal = size->internal;
          v8 = v6;
          data = size->face[4].generic.data;
          v10 = data[218];
          (*(v6 + 8))(*internal, size->metrics.x_scale, size->metrics.y_scale, 0, 0);
          v11 = *(data + 714);
          if ( v11 )
          {
            v12 = (v11 - 1);
            v13 = (internal + v12 * 8 + 8);
            v14 = &data[v12 + 358];
            do
            {
              x_scale = size->metrics.x_scale;
              v18 = *(*v14 + 104LL);
              if ( v10 == v18 )
              {
                y_scale = size->metrics.y_scale;
              }
              else
              {
                x_scale = __FT_MulDiv(size->metrics.x_scale, v10, *(*v14 + 104LL));
                y_scale = __FT_MulDiv(size->metrics.y_scale, v10, v18);
              }
              v16 = *v13--;
              (*(v8 + 8))(v16, x_scale, y_scale, 0, 0);
              --v11;
              v14 -= 8;
            }
            while ( v11 );
          }
        }
      }
    }
  }
  return 0;
}
