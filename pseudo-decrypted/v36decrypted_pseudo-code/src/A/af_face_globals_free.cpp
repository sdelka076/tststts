//
// Group: af_face_globals_free
// Total functions: 1
//

//----- (0000000000AE69EC) ----------------------------------------------------
void __fastcall _af_face_globals_free(AF_FaceGlobals globals)
{
  AF_StyleMetrics *metrics; // x22
  FT_MemoryRec_ *memory; // x20
  __int64 v4; // x21
  AF_StyleMetrics v5; // x1
  AF_WritingSystem_DoneMetricsFunc style_metrics_done; // x8

  if ( globals )
  {
    metrics = globals->metrics;
    memory = globals->face->memory;
    v4 = 0;
    v5 = globals->metrics[0];
    if ( v5 )
      goto LABEL_7;
    while ( ++v4 != 60 )
    {
      v5 = metrics[v4];
      if ( v5 )
      {
LABEL_7:
        style_metrics_done = af_writing_system_classes[af_style_classes[v4]->writing_system]->style_metrics_done;
        if ( style_metrics_done )
        {
          style_metrics_done(v5);
          v5 = metrics[v4];
        }
        __ft_mem_free(memory, v5);
        metrics[v4] = 0;
      }
    }
    __ft_mem_free(memory, globals);
  }
}
