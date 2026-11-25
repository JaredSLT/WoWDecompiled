
/* re-world.md: Handler registration */

void __thiscall HandlerRegistration(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x74 + param_2 * 4) = param_3;
  *(undefined4 *)(param_1 + 0xd64 + param_2 * 4) = param_4;
  return;
}

