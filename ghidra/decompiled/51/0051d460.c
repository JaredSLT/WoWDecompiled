
void __fastcall AddOn_Load257ByteRecord(undefined1 *param_1,undefined1 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 *local_8;
  
  puVar3 = param_3;
  *param_2 = 0;
  puVar2 = param_3;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_8 = param_1;
  iVar1 = SFile2_LoadFile(0,param_1,&local_8,&param_3,0,1,0);
  if (iVar1 != 0) {
    if (param_3 == (undefined4 *)0x101) {
      *param_2 = *local_8;
      puVar2 = (undefined4 *)(local_8 + 1);
      for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    SFile2_FreeBytes(local_8);
  }
  return;
}

