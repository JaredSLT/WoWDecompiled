
void CloseHandle_Banks400_FromC54078_ThenFreeLib(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_c;
  undefined4 *local_8;
  
  puVar2 = &DAT_00c54078;
  local_8 = &DAT_00c56078;
  iVar1 = 0;
  do {
    local_c = 0x400;
    puVar3 = local_8;
    do {
      CloseHandle((HANDLE)*puVar2);
      *puVar2 = 0;
      *puVar3 = 0;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
    *(undefined4 *)((int)&DAT_00c5406c + iVar1) = 0;
    *(undefined4 *)((int)&DAT_00c5405c + iVar1) = 0;
    *(undefined4 *)((int)&DAT_00c54064 + iVar1) = 0;
    local_8 = local_8 + 0x800;
    iVar1 = iVar1 + 4;
  } while ((int)local_8 < 0xc5a078);
  FreeLibrary_If_c5a370();
  return;
}

