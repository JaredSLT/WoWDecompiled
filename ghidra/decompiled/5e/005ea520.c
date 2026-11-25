
int __thiscall ActivePlayer_SumU16PairAt848(int param_1,uint param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  longlong lVar4;
  
  iVar3 = ActivePlayer_FindU16StrideCAt848(param_2);
  if (-1 < iVar3) {
    lVar1 = **(longlong **)(param_1 + 8);
    lVar4 = TheActivePlayerGetter();
    if (lVar4 == lVar1) {
      param_2 = (uint)*(ushort *)(*(int *)(param_1 + 0xe68) + (iVar3 * 3 + 0x213) * 4);
      if (param_2 != 0) {
        param_2 = param_2 + *(ushort *)(*(int *)(param_1 + 0xe68) + 0x852 + iVar3 * 0xc);
      }
    }
    else {
      param_2 = 0;
    }
    lVar1 = **(longlong **)(param_1 + 8);
    lVar4 = TheActivePlayerGetter();
    if (lVar4 == lVar1) {
      sVar2 = *(short *)(*(int *)(param_1 + 0xe68) + 0x850 + iVar3 * 0xc);
    }
    else {
      sVar2 = 0;
    }
    if (-1 < (int)((int)sVar2 + param_2)) {
      return (int)sVar2 + param_2;
    }
  }
  return 0;
}

