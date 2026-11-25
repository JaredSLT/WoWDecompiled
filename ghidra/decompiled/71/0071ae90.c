
/* re-sim.md: introduced as the function */

void __fastcall Anim_SampleU8At98(undefined4 param_1,int param_2,short *param_3,int *param_4)

{
  short sVar1;
  
  Anim_KeyframeSearch(*(undefined4 *)(param_2 + 0x98),*(undefined4 *)(param_2 + 0x9c),param_3,param_4);
  sVar1 = *param_3;
  *(undefined1 *)(param_4 + 3) = *(undefined1 *)(*(int *)(param_3 + 0xc) + *param_4);
  if (((sVar1 != 0) && (DAT_007ffd74 != *(float *)(param_2 + 0x10c))) && (param_3[1] == -1)) {
    Anim_KeyframeSearch(*(undefined4 *)(param_2 + 0xc4),*(undefined4 *)(param_2 + 200),param_3,param_4 + 4)
    ;
    *(undefined1 *)(param_4 + 7) = *(undefined1 *)(param_4[4] + *(int *)(param_3 + 0xc));
  }
  return;
}

