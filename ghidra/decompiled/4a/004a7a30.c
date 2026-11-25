
void __fastcall WorldMap_ClearThenProjectOverlay(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = 0;
  *param_3 = 0;
  if ((param_1 != 0) && (-1 < DAT_00845070)) {
    WorldMap_ProjectOverlayPoint(param_2,param_3);
  }
  return;
}

