
void __thiscall M2Ribbon_SetTileIfChanged(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x158) != param_2) {
    *(int *)(param_1 + 0x158) = param_2;
    M2Ribbon_StoreTexTileRect();
  }
  return;
}

