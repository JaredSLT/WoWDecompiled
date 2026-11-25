
void __thiscall CMapObj_PushLayerCopyFieldsMaybeFirstTex(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = CChunkLayer_DetachOrAlloc();
  *(int *)(param_1 + 0x128 + *(int *)(param_1 + 0x138) * 4) = iVar1;
  *(int *)(iVar1 + 0x18) = param_1;
  *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_2 + 0xec + *param_3 * 4);
  *(short *)(iVar1 + 8) = (short)param_3[1];
  *(int *)(iVar1 + 0x10) = param_3[2] + param_4;
  *(short *)(iVar1 + 10) = (short)param_3[3];
  if ((DAT_00c89f44 == '\0') && (DAT_00c9a31c == '\0')) {
    if (DAT_00c63284 == 1) {
      uVar4 = 0x20;
      uVar3 = 0x20;
    }
    else {
      uVar4 = 0x40;
      uVar3 = 0x40;
    }
    if ((*(byte *)(iVar1 + 9) & 1) != 0) {
      uVar2 = CMapObj_PopOrAllocTexFromFirstPool(2,2);
      *(undefined4 *)(iVar1 + 0x14) = uVar2;
      CGxDevice_ExpandRectIfDevOrErr57(0,uVar4,uVar3,1);
    }
  }
  return;
}

