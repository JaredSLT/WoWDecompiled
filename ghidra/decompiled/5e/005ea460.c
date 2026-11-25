
uint __thiscall ActivePlayer_WriteU16PairAt848(int param_1,undefined4 param_2,uint *param_3,int *param_4)

{
  short sVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  
  uVar4 = ActivePlayer_FindU16StrideCAt848(param_2);
  if ((int)uVar4 < 0) {
    return uVar4 & 0xffffff00;
  }
  lVar3 = **(longlong **)(param_1 + 8);
  lVar6 = TheActivePlayerGetter();
  if (lVar6 == lVar3) {
    uVar5 = (uint)*(ushort *)(*(int *)(param_1 + 0xe68) + (uVar4 * 3 + 0x213) * 4);
    if (uVar5 != 0) {
      uVar5 = uVar5 + *(ushort *)(*(int *)(param_1 + 0xe68) + 0x852 + uVar4 * 0xc);
    }
  }
  else {
    uVar5 = 0;
  }
  *param_3 = uVar5;
  lVar3 = **(longlong **)(param_1 + 8);
  lVar6 = TheActivePlayerGetter();
  if (lVar6 != lVar3) {
    *param_4 = 0;
    return 1;
  }
  iVar2 = *(int *)(param_1 + 0xe68);
  sVar1 = *(short *)(iVar2 + 0x850 + uVar4 * 0xc);
  *param_4 = (int)sVar1;
  return CONCAT31((int3)(CONCAT22((short)((uint)iVar2 >> 0x10),sVar1) >> 8),1);
}

