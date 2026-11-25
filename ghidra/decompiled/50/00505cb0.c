
void __thiscall CharacterModelBase_Clear3e0Store3f0CreateIndexed(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x3e0) = 0;
  *(undefined4 *)(param_1 + 0x3e4) = 0;
  *(undefined4 *)(param_1 + 0x3f0) = param_2;
  if (*(int *)(param_1 + 0xd4) != 0) {
    CharacterModelBase_CreateIndexedModel(param_2);
  }
  return;
}

