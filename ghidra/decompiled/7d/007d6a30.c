
undefined4 FontFace_SeekRec16OrErr420(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FontFace_FindRec16ById();
  if (iVar1 != 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(iVar1 + 0xc);
    }
    uVar2 = FT_Stream_Seek();
    return uVar2;
  }
  return 0x420;
}

