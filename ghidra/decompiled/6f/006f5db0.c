
undefined4 __fastcall luaD_rawrunprotected(int param_1,code *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 local_54;
  undefined1 local_50 [64];
  undefined4 local_10;
  code *local_c;
  int local_8;
  
  local_54 = *(undefined4 *)(param_1 + 0x58);
  local_10 = 0;
  *(undefined4 **)(param_1 + 0x58) = &local_54;
  local_c = param_2;
  local_8 = param_1;
  iVar2 = __setjmp3(local_50,0);
  pcVar1 = local_c;
  if (iVar2 == 0) {
    AssertCodePtrInText();
    iVar2 = local_8;
    (*pcVar1)();
    *(undefined4 *)(iVar2 + 0x58) = local_54;
    return local_10;
  }
  *(undefined4 *)(local_8 + 0x58) = local_54;
  return local_10;
}

