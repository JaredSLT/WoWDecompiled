
void __thiscall
Movement_SendClearingFixedZ800(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            uint param_6,undefined4 param_7,undefined4 param_8)

{
  if (param_5 == 0) {
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & (param_6 | 0xfffff7ff);
  }
  Unit_C_SendOpcode199OrMoveFanIn(param_2,param_3,param_4,param_8,param_7);
  if (param_5 == 0) {
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x800;
  }
  return;
}

