
void __thiscall FmodSound_ApplyStoredVolume(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | 0x80000;
  *(undefined4 *)(param_1 + 0x74) = param_2;
  cVar2 = FmodSound_TestField88Bit2();
  if ((cVar2 == '\0') && (iVar1 = *(int *)(param_1 + 0x30), iVar1 != -1)) {
    uVar3 = TheTruncateItCalls();
    _FSOUND_SetVolume_8(iVar1,uVar3);
  }
  return;
}

