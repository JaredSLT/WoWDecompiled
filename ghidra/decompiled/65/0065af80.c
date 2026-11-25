
int Utf16_CountUtf8Bytes_WriteConsumed(ushort *param_1,int param_2,int *param_3)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  ushort *puVar6;
  
  if ((param_2 == 0) || (param_1 == (ushort *)0x0)) {
    if (param_3 != (int *)0x0) {
      *param_3 = 0;
    }
    return -1;
  }
  if (param_2 == 0x7fffffff) {
    puVar6 = (ushort *)0xffffffff;
  }
  else {
    puVar6 = param_1 + param_2;
  }
  iVar2 = 0;
  puVar1 = param_1;
joined_r0x0065afb1:
  do {
    puVar5 = puVar1;
    if (puVar6 <= puVar1) {
LAB_0065b048:
      iVar2 = -1;
      goto LAB_0065b04b;
    }
    uVar3 = (uint)*puVar1;
    puVar5 = puVar1 + 1;
    if ((0xd7ff < uVar3) && (uVar3 < 0xdc00)) {
      if (puVar6 <= puVar5) goto LAB_0065b048;
      uVar4 = (uint)*puVar5;
      if ((0xdbff < uVar4) && (uVar4 < 0xe000)) {
        uVar3 = (uVar3 - 0xd7f7) * 0x400 + uVar4;
        puVar5 = puVar1 + 2;
      }
    }
    puVar1 = puVar5;
    if (0x7f < uVar3) {
      if (0x7ff < uVar3) {
        if (uVar3 < 0x10000) {
          iVar2 = iVar2 + 3;
          goto joined_r0x0065afb1;
        }
        if (uVar3 < 0x200000) {
          iVar2 = iVar2 + 4;
          goto joined_r0x0065afb1;
        }
        if (uVar3 < 0x4000000) {
          iVar2 = iVar2 + 5;
          goto joined_r0x0065afb1;
        }
        if (uVar3 < 0x80000000) {
          iVar2 = iVar2 + 6;
          goto joined_r0x0065afb1;
        }
      }
      iVar2 = iVar2 + 2;
      goto joined_r0x0065afb1;
    }
    iVar2 = iVar2 + 1;
    if (uVar3 == 0) {
LAB_0065b04b:
      if (param_3 != (int *)0x0) {
        *param_3 = (int)puVar5 - (int)param_1 >> 1;
      }
      return iVar2;
    }
  } while( true );
}

