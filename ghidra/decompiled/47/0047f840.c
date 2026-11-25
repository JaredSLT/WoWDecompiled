
void UpdateField_ExpandNameTables(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  UpdateField_RepeatRecordBySize(5,6);
  puVar2 = &DAT_00b4b230;
  puVar3 = &DAT_00b4ae50;
  for (iVar1 = 0x1e; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  UpdateField_RepeatRecordBySize(0xe,0x2a);
  puVar2 = &DAT_00b4ae50;
  puVar3 = &DAT_00b431d8;
  for (iVar1 = 0xf0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  UpdateField_RepeatRecordBySize(3,0x4a);
  puVar2 = &DAT_00b4b230;
  puVar3 = &DAT_00b49f90;
  for (iVar1 = 0x1e; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  UpdateField_RepeatRecordBySize(0x4a,0xb6);
  puVar2 = &DAT_00b49f90;
  puVar3 = &DAT_00b43b68;
  for (iVar1 = 0x3ac; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  UpdateField_RepeatRecordBySize(0xb6,0x446);
  puVar2 = &DAT_00b4b230;
  puVar3 = &DAT_00b42fd0;
  for (iVar1 = 0x1e; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  UpdateField_RepeatRecordBySize(0x10,0x14);
  puVar2 = &DAT_00b4b230;
  puVar3 = &DAT_00b42e80;
  for (iVar1 = 0x1e; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  UpdateField_RepeatRecordBySize(9,10);
  puVar2 = &DAT_00b4b230;
  puVar3 = &DAT_00b42b70;
  for (iVar1 = 0x1e; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  UpdateField_RepeatRecordBySize(0xd,0x20);
  return;
}

