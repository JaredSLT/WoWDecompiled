
undefined4 __fastcall Player_C_ClearAutoEquipBit314(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if ((puVar1[3] == *param_2) || (*param_2 == -1)) {
    iVar3 = Player_C_CursorAutoEquipSlot_HasPair(*puVar1,puVar1[1]);
    if (iVar3 == 0) {
      iVar3 = **(int **)(param_1 + 8);
      iVar2 = (*(int **)(param_1 + 8))[1];
      if (((iVar3 != DAT_00b6ef90) || (iVar2 != DAT_00b6ef94)) &&
         ((iVar3 != DAT_00b72608 || (iVar2 != DAT_00b7260c)))) {
        *(uint *)(param_1 + 0x314) = *(uint *)(param_1 + 0x314) & 0xfffffffe;
      }
    }
  }
  return 0;
}

