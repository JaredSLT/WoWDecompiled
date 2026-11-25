
void __fastcall Snow_TickAndDrawIfCa80c4(char *param_1)

{
  MapWeather_TickSnowFlakes();
  if (DAT_00ca80c4 == '\0') {
    return;
  }
  if (*param_1 != '\0') {
    Snow_DrawPointSprites();
    Mists_TickSlotsAndDrawQuads();
    return;
  }
  Ribbon_EmitCZfadeVerts();
  Mists_TickSlotsAndDrawQuads();
  return;
}

