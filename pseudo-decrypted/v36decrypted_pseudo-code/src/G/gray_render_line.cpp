//
// Group: gray_render_line
// Total functions: 1
//

//----- (0000000000AB007C) ----------------------------------------------------
void __fastcall _gray_render_line(gray_PWorker worker, TPos to_x, TPos to_y)
{
  TCoord max_ey; // w9
  unsigned __int64 y; // x8
  unsigned __int64 v5; // x26
  unsigned __int64 v8; // x23
  TCoord min_ey; // w9
  unsigned __int64 x; // x9
  unsigned __int64 v11; // x12
  unsigned __int64 v12; // x24
  unsigned __int64 v13; // x27
  unsigned __int64 v14; // x25
  __int64 v15; // x8
  signed __int64 v16; // x9
  TArea v17; // w9
  TArea v18; // w9
  __int64 v19; // x22
  TPos v20; // x28
  __int64 v21; // x21
  int v22; // w11
  TArea v23; // w9
  __int64 v24; // x8
  __int64 v25; // x9
  TArea v26; // w10
  unsigned __int64 v27; // x8
  TCoord v28; // w9
  TArea v29; // w10
  __int64 v30; // x8
  int v31; // w13
  TArea v32; // w11
  int v33; // w9
  TArea v34; // w8
  TArea v35; // w9
  TArea v36; // w9
  TPos v37; // [xsp+0h] [xbp-70h]
  __int64 v38; // [xsp+8h] [xbp-68h]
  __int64 v39; // [xsp+10h] [xbp-60h]
  unsigned __int64 v40; // [xsp+18h] [xbp-58h]

  max_ey = worker->max_ey;
  y = worker->y;
  v5 = to_y >> 8;
  v8 = y >> 8;
  if ( max_ey > (to_y >> 8) || max_ey > v8 )
  {
    min_ey = worker->min_ey;
    if ( min_ey <= v8 || min_ey <= v5 )
    {
      x = worker->x;
      v11 = to_x >> 8;
      v12 = x >> 8;
      v13 = x - ((x >> 8 << 32) >> 24);
      v14 = y - (v8 << 8);
      v37 = to_x;
      if ( v8 != v5 || v12 != v11 )
      {
        v15 = to_y - y;
        v40 = to_x >> 8;
        if ( v15 )
        {
          v16 = to_x - x;
          if ( v16 )
          {
            if ( v12 == v11 )
              v39 = 0;
            else
              v39 = 0xFFFFFFFFFFFFFFLL / v16;
            v19 = v16 * v14 - v13 * v15;
            if ( v8 == v5 )
              v38 = 0;
            else
              v38 = 0xFF00000000000001LL / v15;
            v20 = v16 << 8;
            v21 = v15 << 8;
            do
            {
              if ( v19 > 0 || v19 <= v20 )
              {
                v24 = v19 - v20;
                v25 = v19 - v20 + v21;
                if ( v19 - v20 > 0 || v25 < 1 )
                {
                  if ( v25 > 0 || (v30 = v19 + v21, v19 + v21 < 0) )
                  {
                    LODWORD(v8) = v8 - 1;
                    v27 = (v38 * v19) >> 56;
                    v19 += v20;
                    v28 = worker->cover - v14;
                    v29 = worker->area - (v13 + v27) * v14;
                    LODWORD(v14) = 256;
                    LODWORD(v13) = v27;
                    worker->cover = v28;
                    worker->area = v29;
                  }
                  else
                  {
                    v31 = (((v30 * v39) >> 32) >> 24) - v14;
                    v32 = worker->area + v31 * (v13 + 256);
                    worker->cover += v31;
                    worker->area = v32;
                    LODWORD(v12) = v12 + 1;
                    v19 += v21;
                    v14 = (v30 * v39) >> 56;
                    LODWORD(v13) = 0;
                  }
                }
                else
                {
                  v26 = worker->area + ((((v38 * v24) >> 32) >> 24) + v13) * (256 - v14);
                  worker->cover += 256 - v14;
                  worker->area = v26;
                  LODWORD(v8) = v8 + 1;
                  v19 -= v20;
                  v13 = (v38 * v24) >> 56;
                  LODWORD(v14) = 0;
                }
              }
              else
              {
                LODWORD(v12) = v12 - 1;
                v22 = (((v19 * v39) >> 32) >> 24) - v14;
                v14 = (v19 * v39) >> 56;
                v23 = worker->area + v22 * v13;
                v19 -= v21;
                worker->cover += v22;
                worker->area = v23;
                LODWORD(v13) = 256;
              }
              _gray_set_cell(worker, v12, v8);
              LODWORD(v11) = v40;
            }
            while ( v12 != v40 || v8 != v5 );
          }
          else if ( v15 <= 0 )
          {
            v35 = worker->area - 2 * v14 * v13;
            worker->cover -= v14;
            worker->area = v35;
            _gray_set_cell(worker, v12, v8 - 1);
            if ( v8 - 1 == v5 )
            {
              LODWORD(v11) = v40;
              LODWORD(v14) = 256;
            }
            else
            {
              LODWORD(v14) = 256;
              do
              {
                v36 = worker->area - (v13 << 9);
                worker->cover -= 256;
                worker->area = v36;
                _gray_set_cell(worker, v12, v8 - 2);
                LODWORD(v8) = v8 - 1;
              }
              while ( v5 + 1 != v8 );
              LODWORD(v11) = v40;
            }
          }
          else
          {
            v17 = worker->area + 2 * (256 - v14) * v13;
            worker->cover += 256 - v14;
            worker->area = v17;
            _gray_set_cell(worker, v12, v8 + 1);
            if ( v8 + 1 != v5 )
            {
              do
              {
                v18 = (v13 << 9) + worker->area;
                worker->cover += 256;
                worker->area = v18;
                _gray_set_cell(worker, v12, v8 + 2);
                LODWORD(v8) = v8 + 1;
              }
              while ( v5 - 1 != v8 );
            }
            LODWORD(v11) = v40;
            LODWORD(v14) = 0;
          }
        }
        else
        {
          _gray_set_cell(worker, v11, v8);
          LODWORD(v11) = v40;
        }
      }
      to_x = v37;
      v33 = to_y - (v5 << 8) - v14;
      v34 = worker->area + (v37 - (v11 << 8) + v13) * v33;
      worker->cover += v33;
      worker->area = v34;
    }
  }
  worker->x = to_x;
  worker->y = to_y;
}
