
void __thiscall
PacketSend_ZeroCursorsSetCap256(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  *param_4 = 0;
  *param_2 = 0;
  *param_3 = 0;
  *(undefined4 *)(param_1 + 0x20) = 0x100;
  return;
}

