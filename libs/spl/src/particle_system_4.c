#include "particle_system_4.h"

void SPLList_PushFront(ParticleList *list, ParticleInstance *node) {
    if (list->mFront == 0) {
        list->mFront = node;
        list->mBack = node;
        node->mNext = 0;
        node->mPrev = node->mNext;
    } else {
        node->mNext = list->mFront;
        node->mPrev = 0;
        list->mFront->mPrev = node;
        list->mFront = node;
    }
    list->mCount++;
}

ParticleInstance *SPLList_PopFront(ParticleList *list) {
    ParticleInstance *first;
    ParticleInstance *node;

    node = 0;
    first = list->mFront;
    if (first != 0) {
        node = first;
        list->mFront = first->mNext;
        if (list->mFront != 0) {
            first->mNext->mPrev = 0;
        } else {
            list->mFront = 0;
            list->mBack = 0;
        }
        list->mCount--;
    }
    return node;
}

ParticleInstance *SPLList_Erase(ParticleList *list, ParticleInstance *node) {
    ParticleInstance *next;

    next = node->mNext;
    if (next == 0) {
        if (list->mFront == node) {
            list->mFront = 0;
            list->mBack = 0;
        } else {
            node->mPrev->mNext = 0;
            list->mBack = list->mBack->mPrev;
        }
    } else {
        if (list->mFront == node) {
            list->mFront = next;
            list->mFront->mPrev = 0;
        } else {
            next->mPrev = node->mPrev;
            node->mPrev->mNext = node->mNext;
        }
    }
    list->mCount--;
    return node;
}
