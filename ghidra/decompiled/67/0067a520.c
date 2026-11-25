
void __fastcall Sand_TickAndDrawIfCa80c4(char *param_1)

{
  Sand_TickGrainPackets();
  if (DAT_00ca80c4 == '\0') {
    return;
  }
  if (*param_1 != '\0') {
    Sand_DrawPointSprites();
    Mists_TickSlotsAndDrawQuads();
    return;
  }
  Sand_EmitSpanRampPoints();
  Mists_TickSlotsAndDrawQuads();
  return;
}

