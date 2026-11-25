
void __fastcall VideoHardware_MatchRow(ushort *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 1;
  puVar1 = DAT_00c518c8;
  if (1 < DAT_00c518cc) {
    while( true ) {
      if ((iVar3 < 0) || (puVar2 = puVar1 + 0x16, DAT_00c518cc <= iVar3)) {
        puVar2 = (undefined4 *)0x0;
      }
      if (((uint)*param_1 == puVar2[1]) && ((uint)param_1[1] == puVar2[2])) break;
      iVar3 = iVar3 + 1;
      puVar1 = puVar1 + 0x16;
      if (DAT_00c518cc <= iVar3) {
        return;
      }
    }
    *(undefined4 *)(param_1 + 0xe) = *puVar2;
  }
  return;
}

