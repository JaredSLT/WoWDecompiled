
undefined4 __fastcall luaD_throw(int param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  int extraout_ECX;
  code *extraout_EDX;
  undefined4 uStack_58;
  undefined1 auStack_54 [64];
  undefined4 uStack_14;
  code *pcStack_10;
  int iStack_c;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x44) = param_2;
                    /* WARNING: Subroutine does not return */
    iStack_c = 0x6f5d98;
    _longjmp((int *)(*(int *)(param_1 + 0x58) + 4),1);
  }
  (**(code **)(*(int *)(param_1 + 0x10) + 0x2c))();
  Crt_ExitCodeFastNoReturn();
  uStack_58 = *(undefined4 *)(extraout_ECX + 0x58);
  uStack_14 = 0;
  *(undefined4 **)(extraout_ECX + 0x58) = &uStack_58;
  pcStack_10 = extraout_EDX;
  iStack_c = extraout_ECX;
  iVar2 = __setjmp3(auStack_54,0);
  pcVar1 = pcStack_10;
  if (iVar2 == 0) {
    AssertCodePtrInText();
    (*pcVar1)();
    *(undefined4 *)(iStack_c + 0x58) = uStack_58;
    return uStack_14;
  }
  *(undefined4 *)(iStack_c + 0x58) = uStack_58;
  return uStack_14;
}

