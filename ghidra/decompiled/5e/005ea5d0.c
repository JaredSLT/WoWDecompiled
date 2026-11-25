
int __thiscall Table_c0d788_RemapOrKeepIndex(int *param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  
  if ((((-1 < param_2) && (param_2 <= DAT_00c0d78c)) &&
      (iVar1 = *(int *)(DAT_00c0d788 + param_2 * 4), iVar1 != 0)) &&
     ((((*(byte *)(iVar1 + 0x34) & 0x10) == 0 && ((*(uint *)(iVar1 + 0x20) & 0x8000000) == 0)) &&
      ((*(int *)(iVar1 + 0xf4) != 0x19 &&
       ((*(int *)(iVar1 + 0xe8) == 2 && (*(int *)(iVar1 + 0xec) != 0)))))))) {
    uVar3 = 0;
    while( true ) {
      pbVar2 = (byte *)(**(code **)(*param_1 + 0x98))(uVar3,0);
      if ((((pbVar2 != (byte *)0x0) && ((uint)*pbVar2 == *(uint *)(iVar1 + 0xe8))) &&
          ((*(uint *)(iVar1 + 0xec) & 1 << (pbVar2[1] & 0x1f)) != 0)) &&
         (*(int *)(DAT_00c4d738 + (uint)pbVar2[1] * 4) != 0)) break;
      uVar3 = uVar3 + 1;
      if (2 < uVar3) {
        return param_2;
      }
    }
    param_2 = *(int *)(DAT_00c4d738 + (uint)pbVar2[1] * 4);
  }
  return param_2;
}

