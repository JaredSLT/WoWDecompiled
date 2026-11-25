
int __fastcall GxFmt_SumBlockMipBytes_0080264c(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  
  bVar2 = thunk_ReturnField31c();
  param_3 = param_3 >> (bVar2 & 0x1f);
  param_4 = param_4 >> (bVar2 & 0x1f);
  if (param_3 == 0) {
    param_3 = 1;
  }
  if (param_4 == 0) {
    param_4 = 1;
  }
  uVar1 = *(uint *)(&DAT_0080264c + param_1 * 4);
  iVar3 = (((uVar1 - 1) + param_3) / uVar1) * (((uVar1 - 1) + param_4) / uVar1) *
          *(int *)(&DAT_00802670 + param_1 * 4);
  if (param_2 < 2) {
    return iVar3;
  }
  do {
    if (param_3 == 1) {
      if (param_4 == 1) {
        return iVar3;
      }
    }
    else if (1 < param_3) {
      param_3 = param_3 >> 1;
    }
    if (1 < param_4) {
      param_4 = param_4 >> 1;
    }
    iVar3 = iVar3 + (((uVar1 - 1) + param_3) / uVar1) * (((uVar1 - 1) + param_4) / uVar1) *
                    *(int *)(&DAT_00802670 + param_1 * 4);
  } while( true );
}

