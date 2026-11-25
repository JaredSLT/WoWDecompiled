
void __thiscall M2Particle_BindChildEmitters(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = M2Scene_CreateModel(param_3,0);
  *(undefined4 *)(param_1 + 0x98) = uVar1;
  M2Model_StoreCallbackAndRun(M2Particle_PushAtMostFourChildEmitters,param_1);
  return;
}

