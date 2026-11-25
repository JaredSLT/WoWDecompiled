
void __fastcall RGN_MergeSourcesDropEmpty(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  iVar4 = *(int *)(param_1 + 0x20);
  for (; iVar1 != 0; iVar1 = iVar1 + -1) {
    if ((*(uint *)(iVar4 + 0x18) & 0x10000) == 0) {
      RGN_AppendRectMinusSpan(*(undefined4 *)(param_1 + 0x2c),iVar4);
    }
    iVar4 = iVar4 + 0x1c;
  }
  RECTF_MergeOverlapping();
  CRT_qsort(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x2c),0x10,CompareFloat_Field3_7ffd74);
  iVar1 = *(int *)(param_1 + 0x2c);
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    uVar5 = iVar1 - 1;
    iVar4 = uVar5 * 0x10 + *(int *)(param_1 + 0x30);
    if ((*(float *)(uVar5 * 0x10 + *(int *)(param_1 + 0x30)) < *(float *)(iVar4 + 8)) &&
       (*(float *)(iVar4 + 4) < *(float *)(iVar4 + 0xc))) break;
    if ((*(uint *)(param_1 + 0x2c) < uVar5) && (*(uint *)(param_1 + 0x28) < uVar5)) {
      uVar2 = *(uint *)(param_1 + 0x34);
      if (uVar2 == 0) {
        if (uVar5 < 0x10) {
          uVar2 = uVar5;
          for (uVar3 = iVar1 - 2U & uVar5; uVar3 != 0; uVar3 = uVar3 - 1 & uVar3) {
            uVar2 = uVar3;
          }
          if (uVar2 == 0) {
            uVar2 = 1;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x34) = 0x10;
          uVar2 = 0x10;
        }
      }
      uVar3 = uVar5;
      if (uVar5 % uVar2 != 0) {
        uVar3 = (uVar2 - uVar5 % uVar2) + uVar5;
      }
      RECTF_SetCapacity(uVar3);
    }
    *(uint *)(param_1 + 0x2c) = uVar5;
    iVar1 = *(int *)(param_1 + 0x2c);
  }
  return;
}

