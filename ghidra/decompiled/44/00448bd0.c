
void Texture_Init(void)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  uVar3 = 0x5f8;
  pcVar2 = s_E__build_buildWoW_ENGINE_Source__008354e4;
  uVar1 = MipChain_BlockSize(0x200);
  DAT_00b05d14 = SMem3_AllocThenZeroIfFlag8(uVar1,pcVar2,uVar3,uVar4);
  Texture_RegisterFn_P6IXXZ();
  Texture_RegisterFn_P6IHXZ();
  return;
}

