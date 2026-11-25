
void __fastcall RealmConnection_OnConnected(int param_1)

{
  if (*(int **)(param_1 + 0x1adc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1adc) + 0x14))(param_1,s_Connected_0085e08c,0,0);
  }
  *(undefined1 *)(param_1 + 0x1aec) = 0;
  (**(code **)(**(int **)(param_1 + 0x1adc) + 0x28))(param_1);
  NetClient_StoreState6AndRestore();
  return;
}

