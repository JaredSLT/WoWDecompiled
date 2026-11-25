
char * __fastcall SMem3_ErrorString(undefined4 param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)0x0;
  switch(param_1) {
  case 0x85100000:
    return s_SMem3__Break_On_AllocId_00865b04;
  case 0x8510007b:
    return s_SMem3__Heap_corrupt__block_heade_00865acc;
  case 0x8510007c:
    return s_SMem3__Pointer_does_not_refer_to_00865a88;
  case 0x8510007d:
    return s_SMem3__Not_initialized__Verify_l_00865a18;
  case 0x8510007e:
    pcVar1 = s_SMem3__Memory_was_allocated_and_n_008659e8;
  }
  return pcVar1;
}

