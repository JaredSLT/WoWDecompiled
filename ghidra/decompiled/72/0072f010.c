
undefined4 __thiscall LCDStreamingText_RelinkFontOrStack(int *param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined1 local_40 [60];
  
  if (((param_1[0xf] & 1U) == 0) && (param_1[0xf] != 0)) {
    uVar2 = param_1[0xf];
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      uVar2 = 0;
    }
    piVar1 = *(int **)(uVar2 + 8);
    GetObjectA((HANDLE)param_1[0x98],0x3c,local_40);
    (**(code **)(*piVar1 + 0x6c))(local_40);
    LCDGfx_ClipPaintChildList(param_2);
    if (((param_1[0xf] & 1U) == 0) && (param_1[0xf] != 0)) {
      piVar3 = (int *)(**(code **)(*piVar1 + 0x90))();
      iVar4 = (**(code **)(*param_1 + 0x24))();
      if (iVar4 < *piVar3) {
        (**(code **)(*piVar1 + 0xa4))(0);
        LCDStreamingText_LinkFontChild(param_1 + 0x58);
        LCDStreamingText_LinkFontChild(param_1 + 0x18);
        LCDStreamingText_LinkFontChild(param_1 + 0x58);
      }
      else {
        (**(code **)(*piVar1 + 0xa4))(param_1[0x99]);
      }
    }
    LCDGfx_ClipPaintChildList(param_2);
    LCDStreamingText_StackChildX();
    return 1;
  }
  return 0;
}

