
int __fastcall ByteRange6c_OneBasedIndexOrZero(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 != (int *)0x0) {
    uVar2 = (uint)*(byte *)(*(int *)(*param_1 + 0x88) + 0x6c);
    uVar1 = param_2 - uVar2;
    if (uVar1 < (*(byte *)(*(int *)(*param_1 + 0x88) + 0x6d) - uVar2) + 1) {
      return uVar1 + 1;
    }
    param_2 = 0;
  }
  return param_2;
}

