
void __thiscall Player_C_PresentLoot(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (((uint)puVar1[2] >> 3 & 1) != 0) {
    igCharacterSelect(*puVar1,puVar1[1]);
  }
  LootFrame_SetLoot(param_2);
  return;
}

