
void __fastcall PlayerSound_PlayMaterial(int *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_10 [12];
  
  puVar1 = (uint *)(**(code **)(*param_1 + 0xb8))();
  if (*puVar1 < 5) {
    uVar2 = 0;
    uVar4 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(puVar1[1] + 0x20);
    uVar4 = *(undefined4 *)(puVar1[1] + 0x24);
  }
  iVar3 = TheTypedLookup(uVar2,uVar4,0x69);
  if (iVar3 != 0) {
    (**(code **)(*param_1 + 0x14))(local_10);
    ItemStats_GetMaterial();
    SoundDef_PlayC0da94Slot8_Vol1();
  }
  return;
}

