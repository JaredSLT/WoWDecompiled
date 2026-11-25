
int __fastcall Utf16CountUtf8Bytes_WriteConsumed(ushort *param_1,int param_2,int *param_3)

{
  ushort *puVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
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
joined_r0x0041a57c:
  do {
    puVar3 = puVar1;
    if (puVar6 <= puVar1) {
LAB_0041a613:
      iVar2 = -1;
      goto LAB_0041a616;
    }
    uVar4 = (uint)*puVar1;
    puVar3 = puVar1 + 1;
    if ((0xd7ff < uVar4) && (uVar4 < 0xdc00)) {
      if (puVar6 <= puVar3) goto LAB_0041a613;
      uVar5 = (uint)*puVar3;
      if ((0xdbff < uVar5) && (uVar5 < 0xe000)) {
        uVar4 = (uVar4 - 0xd7f7) * 0x400 + uVar5;
        puVar3 = puVar1 + 2;
      }
    }
    puVar1 = puVar3;
    if (0x7f < uVar4) {
      if (0x7ff < uVar4) {
        if (uVar4 < 0x10000) {
          iVar2 = iVar2 + 3;
          goto joined_r0x0041a57c;
        }
        if (uVar4 < 0x200000) {
          iVar2 = iVar2 + 4;
          goto joined_r0x0041a57c;
        }
        if (uVar4 < 0x4000000) {
          iVar2 = iVar2 + 5;
          goto joined_r0x0041a57c;
        }
        if (uVar4 < 0x80000000) {
          iVar2 = iVar2 + 6;
          goto joined_r0x0041a57c;
        }
      }
      iVar2 = iVar2 + 2;
      goto joined_r0x0041a57c;
    }
    iVar2 = iVar2 + 1;
    if (uVar4 == 0) {
LAB_0041a616:
      if (param_3 != (int *)0x0) {
        *param_3 = (int)puVar3 - (int)param_1 >> 1;
      }
      return iVar2;
    }
  } while( true );
}

