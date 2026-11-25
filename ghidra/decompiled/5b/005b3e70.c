
void __fastcall RealmConnection_OnCantConnect(int param_1)

{
  if (*(int **)(param_1 + 0x1adc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1adc) + 0x14))(param_1,s_Can_t_Connect_0085e0a8,0,0);
  }
  (**(code **)(**(int **)(param_1 + 0x1adc) + 0x30))(param_1);
  NetClient_StoreState2AndRestore();
  return;
}

