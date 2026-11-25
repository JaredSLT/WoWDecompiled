
void __fastcall OsTcp_CallRegisteredProc(int param_1)

{
  (**(code **)(param_1 + 0x18))
            (*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x28),
             *(undefined4 *)(param_1 + 0x1c));
  return;
}

