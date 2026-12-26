#include "high_scores.h"
/// Return the latest score.
int32_t latest(const int32_t *scores, size_t scores_len){
    return scores[scores_len-1];
}

/// Return the highest score.
int32_t personal_best(const int32_t *scores, size_t scores_len){
    int32_t best=scores[0];
    for(size_t i=1; i<scores_len; i++){
        if(scores[i]>best){
            best=scores[i];
        }
    }
    return best;
}

/// Write the highest scores to `output` (in non-ascending order).
/// Return the number of scores written.
size_t personal_top_three(const int32_t *scores, size_t scores_len,
                          int32_t *output)
{
    int32_t top1=INT32_MIN;
    int32_t top2=INT32_MIN;
    int32_t top3=INT32_MIN;
    for (size_t i=0; i<scores_len; i++){
        if(scores[i]>top1){
            top3=top2;
            top2=top1;
            top1=scores[i];
        }
        else if(scores[i]>top2){
            top3=top2;
            top2=scores[i];
        }
        else if (scores[i]>top3){
            top3=scores[i];
        }
    }
    size_t count = (scores_len>=3)?3:scores_len;
    if(scores_len>=1){
        output[0]=top1;
    }
    if(scores_len>=2){
        output[1]=top2;
    }
    if(scores_len>=3){
        output[2]=top3;
    }
    return count;
}