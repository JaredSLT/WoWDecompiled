
void __fastcall WorldMapArea_ProjectIfVisible(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = 0;
  *param_3 = 0;
  if (param_1 != 0) {
    if (((((DAT_0084506c < 0) || (DAT_00845070 < 0)) && (DAT_0084506c != -2)) ||
        ((*(byte *)(param_1 + 0x20) & 4) != 0)) &&
       (((DAT_0084506c != -1 || ((*(byte *)(param_1 + 0x20) & 0x10) != 0)) &&
        ((-1 < DAT_00845070 || ((-1 < DAT_00845074 || ((*(byte *)(param_1 + 0x20) & 8) != 0))))))))
    {
      WorldMap_ProjectOverlayPoint(param_2,param_3);
    }
  }
  return;
}

