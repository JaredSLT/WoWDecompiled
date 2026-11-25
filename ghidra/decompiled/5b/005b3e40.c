
void __fastcall RealmConnection_OnDisconnected(int param_1)

{
  if (*(int **)(param_1 + 0x1adc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1adc) + 0x14))(param_1,s_Disconnected_0085e098,0,0);
  }
  (**(code **)(**(int **)(param_1 + 0x1adc) + 0x2c))(param_1);
  NetClient_HandleDisconnect();
  return;
}

