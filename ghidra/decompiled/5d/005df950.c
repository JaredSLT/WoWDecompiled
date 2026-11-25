
void __thiscall Player_C_QueryAreaSpirit(int param_1,undefined4 *param_2)

{
  if ((*(uint *)(*(int *)(param_1 + 0xe68) + 8) >> 4 & 1) != 0) {
    Player_C_SendAreaSpiritQuery(0,0);
    Player_C_SendAreaSpiritQuery(*param_2,param_2[1]);
  }
  return;
}

