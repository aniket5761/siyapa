package com.example.demo;

import java.util.ArrayList;
import java.util.List;

import org.springframework.stereotype.Service;

@Service 
public class ChallengeService {

    private static List<Challenge> challenges = new ArrayList<>();

    public static List<Challenge> getAllChallenges() {
        return challenges;
    }

    public static void setChallenges(List<Challenge> challenges) {
        ChallengeService.challenges = challenges;
    }

    public void addChallenge(Challenge challenge) {
        challenges.add(challenge);
    }

    public Challenge getAChallenge(String month) {
        for (Challenge challenge : challenges) {
            if (challenge.getMonth().equalsIgnoreCase(month)) {
                return challenge;
            }
        }
        return null;
    }
}

