
bool __thiscall SoundInterface_CopyObjectPos(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined1 local_10 [12];
  
  piVar1 = (int *)TheTypedLookup(param_2,param_3,0x4a9);
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x14))(local_10);
    *param_1 = *puVar2;
    param_1[1] = puVar2[1];
    param_1[2] = puVar2[2];
  }
  return piVar1 != (int *)0x0;
}

