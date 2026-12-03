
int __fastcall CGxString_AllocSetupOrError57_2(int param_1)

{
  int iStack_8;
  
  if (param_1 != 0) {
    iStack_8 = param_1;
    CGxString_AllocSetupOrError57(*(undefined4 *)(param_1 + 0x18),param_1 + 0x20,*(undefined4 *)(param_1 + 0x3c),
                 *(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x58),&iStack_8,
                 *(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54),
                 *(undefined4 *)(param_1 + 0x5c),param_1 + 0x2c,0);
    return iStack_8;
  }
  return 0;
}

