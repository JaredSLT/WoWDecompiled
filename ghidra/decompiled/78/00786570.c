
void __thiscall CScriptRegion_UnlinkIfFieldC8_2(int param_1,int param_2)

{
  if (*(char *)(param_2 + 0x18) != '\0') {
    *(undefined4 *)(*(int *)(param_2 + 0xc) + 0xc4) = 0;
    CScriptRegion_UnlinkIfFieldC8();
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined1 *)(param_2 + 0x18) = 0;
    *(int *)(param_1 + 0x31c) = *(int *)(param_1 + 0x31c) + -1;
  }
  return;
}

