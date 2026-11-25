
short * __fastcall CSimpleFontString_PickAltByBatchim(int param_1,int param_2,short *param_3,short *param_4)

{
  ushort uVar1;
  int iVar2;
  
  do {
    if (param_2 < 0) {
      return param_3;
    }
    uVar1 = *(ushort *)(param_1 + param_2 * 2);
    if ((char)(uVar1 >> 8) == '\0') {
      if ((param_2 < 1) || (*(short *)(param_1 + -2 + param_2 * 2) != 0x7c)) {
        if ((0x2f < uVar1) && (uVar1 < 0x3a)) {
          if (*(char *)((int)&PTR_FUN_0081c694 + (uint)uVar1) != '\0') {
            return param_3;
          }
          return param_4;
        }
        if (((0x60 < uVar1) && (uVar1 < 0x7b)) || ((0x40 < uVar1 && (uVar1 < 0x5b)))) {
          iVar2 = Crt_LockSlotLazyInit_2(uVar1);
          if ((&DAT_0081c66f)[iVar2] != '\0') {
            return param_3;
          }
          return param_4;
        }
      }
    }
    else if ((0xabff < uVar1) && (uVar1 < 0xd7a4)) {
      if (((int)(uVar1 - 0xac08) % 0x1c == 0) && (*param_3 == -0x38c4)) {
        return param_4;
      }
      if ((int)(uVar1 - 0xac00) % 0x1c != 0) {
        return param_3;
      }
      return param_4;
    }
    param_2 = param_2 + -1;
  } while( true );
}

