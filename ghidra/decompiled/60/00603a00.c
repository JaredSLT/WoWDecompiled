
void __fastcall M2_RebuildC4d9d8Models(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    if (*(int *)((int)&DAT_00c4d9d8 + uVar3) != 0) {
      M2Model_Release();
      *(undefined4 *)((int)&DAT_00c4d9d8 + uVar3) = 0;
    }
    if (param_1 == 0) {
      *(undefined4 *)((int)&DAT_00c4d9d8 + uVar3) = 0;
    }
    else {
      pcVar1 = *(char **)(&DAT_00c4d9dc + uVar3);
      if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
        uVar2 = M2Scene_CreateModel(pcVar1,0);
        *(undefined4 *)((int)&DAT_00c4d9d8 + uVar3) = uVar2;
      }
    }
    uVar3 = uVar3 + 8;
  } while (uVar3 < 0x40);
  return;
}

