
/* re-data.md: size stated next to this address */

undefined4 PetitionCache_StoreOrReleaseBody(void)

{
  undefined1 *puVar1;
  int iVar2;
  int local_13cc [2];
  undefined4 local_13c4;
  undefined4 local_13c0;
  undefined1 local_13bc;
  undefined1 local_12bc;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined2 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  undefined1 local_290 [640];
  undefined4 local_10;
  int *local_c;
  
  Crt_chkstk_Probe();
  local_13cc[0] = 0;
  local_13c4 = 0;
  local_13c0 = 0;
  local_13bc = 0;
  local_12bc = 0;
  local_2bc = 0;
  local_2b8 = 0;
  local_2b4 = 0;
  local_2b0 = 0;
  local_2ac = 0;
  local_2a8 = 0;
  local_2a4 = 0;
  local_2a0 = 0;
  local_29c = 0;
  local_294 = 0;
  local_298 = 0;
  puVar1 = local_290;
  iVar2 = 10;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 0x40;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  local_c = (int *)0x0;
  local_10 = 0x55559d;
  Petition_ReadBodyAndSigners();
  if (0 < local_13cc[0]) {
    local_c = local_13cc;
    local_10 = 0x5555ba;
    PetitionCache_StoreRecord();
    return 1;
  }
  local_c = (int *)0x5555d2;
  PetitionCache_ReleaseKeyedRecord();
  return 1;
}

