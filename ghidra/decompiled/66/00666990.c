
void LimbObj_ExportD_AfterDecimal(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  
  LimbVec_AppendDecimalDigits(param_1 + 0x14);
  if (param_3 != 0) {
    iVar1 = *(int *)(param_1 + 0x160);
    uVar2 = *(uint *)(param_1 + 0x15c);
    uVar6 = param_2[1] + uVar2;
    if (*param_2 < uVar6) {
      uVar3 = param_2[3];
      if (uVar3 == 0) {
        uVar3 = FloorPow2Under100_ElseStore100At0c(uVar6);
      }
      uVar4 = AlignUp_ModuloSecondArg(uVar6,uVar3);
      Buf_SetSizeReallocField8Align10(uVar4);
    }
    uVar6 = 0;
    if (uVar2 != 0) {
      do {
        puVar5 = (undefined1 *)(param_2[2] + param_2[1] + uVar6);
        if (puVar5 != (undefined1 *)0x0) {
          *puVar5 = *(undefined1 *)(uVar6 + iVar1);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar2);
    }
    param_2[1] = param_2[1] + uVar2;
    return;
  }
  iVar1 = *(int *)(param_1 + 0x160);
  uVar2 = *(uint *)(param_1 + 0x15c);
  *param_2 = uVar2;
  if ((param_2[2] != 0) || (uVar2 != 0)) {
    uVar6 = SMem3_ReallocCopyZeroTail(param_2[2],uVar2,s__D_0083513c,0xfffffffe,0);
    param_2[2] = uVar6;
  }
  uVar6 = 0;
  if (uVar2 != 0) {
    do {
      if ((undefined1 *)(param_2[2] + uVar6) != (undefined1 *)0x0) {
        *(undefined1 *)(param_2[2] + uVar6) = *(undefined1 *)(uVar6 + iVar1);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar2);
  }
  param_2[1] = uVar2;
  return;
}

