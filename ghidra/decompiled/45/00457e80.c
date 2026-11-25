
void __fastcall ImpactSound_StoreOuts(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    *param_3 = 0;
    uVar1 = ImpactSound_FlaggedRecordPlus4();
    *param_2 = uVar1;
    return;
  }
  *param_2 = (uint)*(byte *)(param_1 + 1);
  iVar2 = Material_dbc_FlagBit0();
  *param_3 = (uint)(iVar2 != 0);
  return;
}

