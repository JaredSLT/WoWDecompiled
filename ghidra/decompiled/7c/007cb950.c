
void __thiscall NamePlateFrame_OnUpdate(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *local_8;
  
  iVar3 = param_1[0x145];
  local_8 = param_1;
  if (-1 < iVar3) {
    iVar2 = TheTruncateItCalls();
    iVar3 = iVar3 - iVar2;
    param_1[0x145] = iVar3;
    if (iVar3 < 1) {
      if (*(int *)(param_1[0x13c] + 200) == 0) {
        local_8 = (int *)0xffffffff;
      }
      else {
        local_8 = (int *)0xffffff00;
      }
      GfxColorTex_ApplyRgbaIfChanged(&local_8);
    }
  }
  iVar3 = TheTypedLookup(param_1[0x13a],param_1[0x13b],0xb3);
  if (iVar3 != 0) {
    if ((DAT_00b4e2d8 == 0 && DAT_00b4e2dc == 0) ||
       ((DAT_00b4e2d8 == **(int **)(iVar3 + 8) && (DAT_00b4e2dc == (*(int **)(iVar3 + 8))[1])))) {
      cVar1 = -1;
      goto LAB_007cb9fb;
    }
  }
  cVar1 = '\x7f';
LAB_007cb9fb:
  local_8 = (int *)CONCAT31(local_8._1_3_,cVar1);
  if ((char)param_1[0x32] != cVar1) {
    (**(code **)(*param_1 + 0x28))(local_8);
  }
  FrameScript_CallField128FormattedFloat(param_2);
  return;
}

