
undefined4 __fastcall FT_Slot_SetWHAndRender4c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_8;
  
  iVar1 = *(int *)(param_1 + 0x58);
  local_8 = 0;
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x60) != 0)) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x60) + 0x14);
    iVar5 = param_3;
    if ((param_2 != 0) && (iVar5 = param_2, param_3 == 0)) {
      param_3 = param_2;
    }
    if (iVar5 == 0) {
      iVar5 = 1;
    }
    if (param_3 == 0) {
      param_3 = 1;
    }
    *(short *)(iVar1 + 0xc) = (short)iVar5;
    *(undefined2 *)(iVar1 + 0xe) = (undefined2)param_3;
    if ((*(byte *)(param_1 + 8) & 1) != 0) {
      uVar4 = FT_DivFixShift16();
      *(undefined4 *)(iVar1 + 0x10) = uVar4;
      uVar4 = FT_DivFixShift16();
      *(undefined4 *)(iVar1 + 0x14) = uVar4;
      Fixed16_AlignFourExtents();
    }
    pcVar3 = *(code **)(iVar2 + 0x4c);
    if (pcVar3 != (code *)0x0) {
      local_8 = (*pcVar3)(param_3);
    }
    return local_8;
  }
  return 0x23;
}

