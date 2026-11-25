
/* boot.md: step in a fixed order
   archives.md: introduced as the function */

void base_mpq(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *local_10;
  int local_c;
  int local_8;
  
  puVar2 = &DAT_00c27e90;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  iVar1 = SFile2_OpenMpqOrFile(s_Data_base_MPQ_0085d484,100,0,&local_c);
  if ((iVar1 != 0) && (local_c != 0)) {
    local_8 = 0x1c;
    iVar1 = SFile2_LoadFile(local_c,s_telemetry_dat_0085d474,&local_10,&local_8,0,0,0);
    if ((iVar1 != 0) && (local_10 != (undefined4 *)0x0)) {
      if (local_8 == 0x1c) {
        DAT_00c28135 = 1;
        DAT_00c27e90._0_2_ = 0x14;
        puVar2 = local_10;
        puVar3 = &DAT_00c27e94;
        for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      SFile2_FreeBytes(local_10);
    }
    SFile2_CloseOpened(local_c);
  }
  return;
}

