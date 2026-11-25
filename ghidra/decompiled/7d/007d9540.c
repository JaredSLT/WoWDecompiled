
uint __fastcall Stream_StoreTagCUnpackIfNull(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = Stream_ReadBe32OrErr55();
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  if (param_1 == 0) {
    iVar2 = FT_Stream_UnpackFieldsByCodes(0x10);
    param_1 = (uint)(iVar2 != 0);
  }
  return param_1;
}

