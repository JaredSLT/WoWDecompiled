
void MD5_HashReaderSpanOrZeroOut(int *param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 *param_6)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined1 local_805c [32824];
  undefined4 uStack_24;
  undefined1 *puStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  uint uStack_10;
  
  Crt_chkstk_Probe();
  uStack_10 = 0x5b0897;
  MD5_InitState();
  uVar2 = param_4 - param_2;
  while( true ) {
    if (uVar2 <= param_2) {
      uStack_10 = 0x5b08f1;
      Md5_FinalizeCopyThenZeroCtx();
      return;
    }
    uVar3 = uVar2 - param_2;
    if (0x7fff < uVar3) {
      uVar3 = 0x8000;
    }
    uStack_10 = 0;
    uStack_18 = 0;
    puStack_20 = local_805c;
    uStack_24 = 0x5b08ca;
    uStack_1c = param_2;
    uStack_14 = uVar3;
    cVar1 = (**(code **)(*param_1 + 4))();
    if (cVar1 == '\0') break;
    param_2 = param_2 + uVar3;
    uStack_14 = 0x5b08df;
    uStack_10 = uVar3;
    Md5_Update();
  }
  *param_6 = 0;
  param_6[1] = 0;
  param_6[2] = 0;
  param_6[3] = 0;
  return;
}

