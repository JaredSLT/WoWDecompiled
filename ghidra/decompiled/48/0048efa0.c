
void __fastcall PacketBuilder_FlushIfFieldSet(undefined4 *param_1)

{
  if (param_1[3] != -1) {
    (**(code **)*param_1)(param_1 + 1,param_1 + 2,param_1 + 3);
  }
  return;
}

