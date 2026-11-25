
undefined4 TheReveal_WhenGlobalSet(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_008828e4 == 0) {
    return 0;
  }
  puVar1 = &DAT_00882be8;
  uVar2 = 0;
  do {
    CGxDevice_StoreEd2cThenCopyFiveStreams(0xc,0,0,0,0,0,0,puVar1,8,0,0);
    Texture_WaitField140OrError57(0);
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    CGxDevice_ResizeAndFillCchIfEd2c(&DAT_0082f010);
    RetOnly_226();
    uVar2 = uVar2 + 4;
    puVar1 = puVar1 + 8;
  } while (uVar2 < 0x30);
  TheReveal();
  return 1;
}

