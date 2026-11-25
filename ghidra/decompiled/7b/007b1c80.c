
void __thiscall M2Particle_LoadSpawnModel(int param_1,int param_2,char *param_3)

{
  int iVar1;
  
  if (((param_2 != 0) && (param_3 != (char *)0x0)) && (*param_3 != '\0')) {
    *(int *)(param_1 + 0x94) = param_2;
    iVar1 = M2Scene_CreateModel(param_3,0);
    *(int *)(param_1 + 0x90) = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x28) = 1;
    }
  }
  return;
}

