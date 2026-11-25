
void __fastcall Outline_FreeSlotUnlessBit200(int param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x60);
  pcVar2 = *(code **)(puVar1[5] + 0x44);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)();
  }
  if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
    FT_Mem_FreeAndClear();
  }
  if ((*(uint *)*puVar1 & 0x200) == 0) {
    Outline_ReleaseBuffersThenFree();
    **(undefined4 **)(param_1 + 0x94) = 0;
  }
  FT_Mem_FreeAndClear();
  return;
}

