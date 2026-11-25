
void __thiscall Player_C_SetAutoLoot(int param_1,char param_2)

{
  *(char *)(param_1 + 0x1d30) = param_2;
  if ((param_2 != '\0') && (*(int *)(param_1 + 0x1d28) != 0 || *(int *)(param_1 + 0x1d2c) != 0)) {
    Player_C_PresentLootWindow();
  }
  return;
}

