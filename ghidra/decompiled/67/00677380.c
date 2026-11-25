
void __fastcall Rain_TickAndDrawIfCa80c4(char *param_1)

{
  Rain_TickDropPatter();
  if (DAT_00ca80c4 == '\0') {
    return;
  }
  if (*param_1 != '\0') {
    Ribbon_DrawMotionBlurTail();
    RainPatter_DrawQuads();
    Mists_TickSlotsAndDrawQuads();
    return;
  }
  RainDrop_EmitTiltedQuads();
  RainPatter_EmitCamQuads();
  Mists_TickSlotsAndDrawQuads();
  return;
}

