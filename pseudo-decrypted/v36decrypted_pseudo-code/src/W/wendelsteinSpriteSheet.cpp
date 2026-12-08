//
// Group: wendelsteinSpriteSheet
// Total functions: 1
//

//----- (0000000000689390) ----------------------------------------------------
void __usercall wendelstein::SpriteSheet::spritesheetFromMovieClip(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int64 v3; // x21
  int v4; // w20
  int v5; // w20
  int NumChildren; // w0
  __int64 v7; // x9
  void *v8; // x22
  unsigned __int64 *v9; // x20
  unsigned __int64 v10; // x19
  float32x2_t *v11; // x24
  float32x2_t v12; // d10
  float32x2_t v13; // d11
  float32x2_t v14; // d12
  __int64 v15; // x23
  __int64 v16; // x27
  int VertexCount; // w0
  __int64 v18; // x9
  __int64 v19; // x8
  int v20; // w28
  int v21; // w21
  char v22; // w25
  __int16 v23; // w9
  float v24; // s0
  unsigned __int64 v25; // d13
  float v26; // s8
  float v27; // s0
  float v28; // s9
  signed __int64 v29; // x24
  unsigned __int64 v30; // x20
  unsigned __int64 v31; // x9
  __int64 v32; // x19
  unsigned __int64 v33; // x9
  __int64 v34; // x0
  __int64 v35; // x8
  __int16 v36; // w10
  void *v37; // x25
  _QWORD *v38; // x8
  unsigned __int64 v39; // x9
  int TotalFrames; // [xsp+8h] [xbp-E8h]
  int v41; // [xsp+Ch] [xbp-E4h]
  __int64 v42; // [xsp+10h] [xbp-E0h]
  __int64 v43; // [xsp+18h] [xbp-D8h]
  __int64 v44; // [xsp+20h] [xbp-D0h]
  __int64 v45; // [xsp+28h] [xbp-C8h]
  float32x2_t *v46; // [xsp+30h] [xbp-C0h]
  __int64 v47; // [xsp+38h] [xbp-B8h]
  void *v48[2]; // [xsp+50h] [xbp-A0h] BYREF
  unsigned __int64 v49; // [xsp+60h] [xbp-90h]
  __int16 v50; // [xsp+6Ch] [xbp-84h]
  char v51; // [xsp+6Eh] [xbp-82h]

  v3 = a2;
  *a2 = 0;
  *(a2 + 8) = 0;
  *(a2 + 16) = 0;
  *(a2 + 32) = 0;
  *(a2 + 24) = MovieClip::getMSPerFrame(a1);
  v43 = a1;
  TotalFrames = MovieClip::getTotalFrames(a1);
  if ( TotalFrames >= 1 )
  {
    v4 = 0;
    v45 = v3;
    while ( 1 )
    {
      v41 = v4;
      MovieClip::setFrame(v43, v4);
      NumChildren = Sprite::getNumChildren(v43);
      if ( NumChildren >= 1 )
        break;
      v10 = 0;
      v9 = 0;
      v8 = 0;
LABEL_37:
      v38 = *(v3 + 8);
      v39 = *(v3 + 16);
      v48[0] = v8;
      v48[1] = v9;
      v49 = v10;
      if ( v38 < v39 )
      {
        *v38 = 0;
        v38[1] = 0;
        v38[2] = 0;
        v5 = v41;
        *v38 = *v48;
        v38[2] = v49;
        v48[1] = 0;
        v49 = 0;
        v48[0] = 0;
        *(v3 + 8) = v38 + 3;
      }
      else
      {
        std::vector<wendelstein::SpriteSheet::Frame>::__emplace_back_slow_path<wendelstein::SpriteSheet::Frame>(v3, v48);
        v5 = v41;
        if ( v48[0] )
        {
          v48[1] = v48[0];
          ___ZdlPv(v48[0]);
        }
      }
      v4 = v5 + 1;
      if ( v4 == TotalFrames )
        return;
    }
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v42 = NumChildren;
    while ( 1 )
    {
      v44 = v7;
      v11 = *(*(v43 + 72) + 8 * v7);
      if ( ((*(v11->n64_u64[0] + 144))(v11) & 1) != 0 )
      {
        v47 = v11[8].n64_u16[0];
        if ( v11[8].n64_u16[0] )
        {
          v12.n64_u64[0] = v11[2].n64_u64[0];
          v13.n64_u64[0] = v11[3].n64_u64[0];
          v14.n64_u64[0] = v11[4].n64_u64[0];
          v15 = 0;
          v46 = v11;
          while ( 1 )
          {
            v16 = v11[9].n64_u64[0] + 24 * v15;
            VertexCount = ShapeDrawBitmapCommand::getVertexCount(v16);
            v18 = *(v3 + 32);
            v19 = *(v16 + 16);
            v20 = VertexCount;
            if ( v18 )
              break;
            *(v3 + 32) = v19;
            if ( VertexCount >= 1 )
              goto LABEL_19;
LABEL_12:
            v11 = v46;
            v3 = v45;
            if ( ++v15 == v47 )
              goto LABEL_8;
          }
          if ( v18 != v19 )
            Debugger::warning();
          if ( v20 < 1 )
            goto LABEL_12;
LABEL_19:
          v21 = 0;
          v22 = 1;
          do
          {
            v24 = ShapeDrawBitmapCommand::getX(v16, v21);
            v25 = vmla_n_f32(vmla_n_f32(v14, v12, v24), v13, ShapeDrawBitmapCommand::getY(v16, v21)).n64_u64[0];
            v26 = ShapeDrawBitmapCommand::getU(v16, v21);
            v27 = ShapeDrawBitmapCommand::getV(v16, v21);
            v28 = v27;
            if ( v9 < v10 )
            {
              *v9 = v25;
              *(v9 + 2) = v26;
              *(v9 + 3) = v27;
              *(v9 + 16) = v22;
              v23 = v50;
              *(v9 + 19) = v51;
              *(v9 + 17) = v23;
              v9 = (v9 + 20);
            }
            else
            {
              v29 = v9 - v8;
              v30 = 0xCCCCCCCCCCCCCCCDLL * ((v9 - v8) >> 2);
              if ( v30 + 1 > 0xCCCCCCCCCCCCCCCLL )
                __abort();
              v31 = 0xCCCCCCCCCCCCCCCDLL * ((v10 - v8) >> 2);
              v32 = 0xCCCCCCCCCCCCCCCLL;
              if ( v31 > 0x666666666666665LL || ((v33 = 2 * v31, v33 >= v30 + 1) ? (v32 = v33) : (v32 = v30 + 1), v32) )
                v34 = ___Znwm(20 * v32);
              else
                v34 = 0;
              v35 = v34 + 20 * v30;
              *v35 = v25;
              *(v35 + 8) = v26;
              *(v35 + 12) = v28;
              *(v35 + 16) = v22;
              v36 = v50;
              v10 = v34 + 20 * v32;
              v9 = (v35 + 20);
              v37 = (v35 - v29);
              *(v35 + 19) = v51;
              *(v35 + 17) = v36;
              if ( v29 >= 1 )
                __memcpy((v35 - v29), v8, v29);
              if ( v8 )
                ___ZdlPv(v8);
              v8 = v37;
            }
            ++v21;
            v22 = 0;
          }
          while ( v20 != v21 );
          goto LABEL_12;
        }
      }
      else
      {
        Debugger::warning();
      }
LABEL_8:
      v7 = v44 + 1;
      if ( v44 + 1 == v42 )
        goto LABEL_37;
    }
  }
}
