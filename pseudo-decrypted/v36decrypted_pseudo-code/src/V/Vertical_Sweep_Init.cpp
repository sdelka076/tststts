//
// Group: Vertical_Sweep_Init
// Total functions: 1
//

//----- (0000000000AA32B0) ----------------------------------------------------
void __fastcall _Vertical_Sweep_Init(black_PWorker worker, Short *min, Short *max)
{
  __int64 pitch; // x8
  __int64 v4; // x9

  pitch = worker->target.pitch;
  worker->traceIncr = -pitch;
  v4 = *min;
  worker->traceOfs = -(v4 * pitch);
  if ( pitch >= 1 )
    worker->traceOfs = (worker->target.rows - 1) * pitch - v4 * pitch;
}
