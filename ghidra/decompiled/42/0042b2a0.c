
void __fastcall OsText_WideToUtf8StoreNul(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = param_3;
  Utf16ToUtf8_WriteCounts(param_2,param_3,param_1,0x7fffffff,&param_3,0);
  if (uVar1 - 1 < param_3) {
    *(undefined1 *)((uVar1 - 1) + param_2) = 0;
    return;
  }
  *(undefined1 *)(param_3 + param_2) = 0;
  return;
}

